# PLAN — Fix the lobby auto-kick (second human joining a LAN lobby)

Read this file top to bottom before touching anything. Do exactly what it says,
in order. If a step says "stop and record", stop and record.

Plain-English summary: a second player joins the lobby, the lobby accepts them,
and about 10 seconds later the **host's game** throws them out. Nobody pressed
kick. The host's own code decides the new player is invalid and sends a
"peer remove" message (reason 1000). This plan finds **exactly which check
fails** and fixes the *input* to that check. It does not patch game code.

---

## Status 2026-12-10 (read this first — supersedes the VERDICT below)

- Tasks 1, 2, 3, 4, 5, 5b: done. Task 6: BLOCKED. Every live join (REL=2/3/4,
  Task 4 build, probe runs 1–3) was kicked **10.37–10.4 s after
  `EVENT_NEWPEER`**. Evidence: `D:\aoe2lan-repo\notes\kick-log.md`.
- Repo `D:\aoe2lan-repo` clean at `a9850a6` (2026-12-10 final
  verification; review round 4 APPROVED; `main...origin/main` 0/0
  at that commit, this tick committed and pushed on top);
  joiner `dbghelp.dll` md5
  `2dae060b4475296f53199e20d392c8fd` (281088 B, measured on the joiner
  2026-12-10) — no drift since the probe-run-5 deploy.
- Baseline re-verified 2026-12-10 (Windows): `srvtest.exe 110` in background
  + `python srvclient.py` → `PASS`, exit 0, all cases.
- **The Task 3 VERDICT is RETRACTED.** It claimed validators 1/2 reject
  because the dumped mgr-list peer has `peer+0x38` = 63072/47456/46736.
  That object is not proven to be the validators' `param_2`, and the dump
  says it almost certainly is not: run 3 `+0x38` qword `0x7e63b690` is a
  heap-pointer-shaped value, `+0x40` is ASCII (`0WqOc9B`; run 2:
  `e41","p`), and `+0x78` = `1196914196` = the `peerAdd` sessionID — an
  advertisement/member object, not an enum+ring-buffer channel object.
  Also conclusive: the kick stack contains return address `+0x6434ac`,
  i.e. the return from validator 1's call to `0x1407976e0` on its
  **dispatch** path (`0x140643440` decompile, `dev/ghidra-dec/kickchain.c`
  lines 24–35). Validator 1's reject path returns immediately and never
  makes that call. So for the real `param_2`, either `+0x100 != 0`, or
  `+0x100 == 0` with `+0x38` u16 in {3,4} — the dumped values are
  irrelevant. Do not fix anything based on `f38` again.
- `0x1407976e0` is mislabelled in Verified facts below: it is a
  ring-buffer writer (memcpy into the circular buffer at `param_2+0x40`;
  grow via `0x140797050`; returns 0 when growth fails), not a dispatcher.
- Task 4 fix (`personalStatGroupID` for non-host rows): keep it,
  `srvclient.py` PASS depends on it, but it did **not** stop the kick.
- Tasks 5e-1, 5e-2, 5e-3, 5e-3b, 5e-3c, 5e-3d, 5e-3e, 5e-3f, 5e-3g,
  5e-3h: done (`e9d3aa4`). Checkpoint after 5e-3h REVIEWED
  2026-12-10 and ticked (see checkpoint review under Task
  5e-3h): `0x140f01340` (70 B) copies `param_3`'s buffer into
  `param_1 + 0x40` when the pointer differs, clears
  `param_1 + 0x60`, sets `param_1 + 0x21`, and flushes
  `param_1` unchanged only when its own state byte
  `param_1 + 0x20` is zero (`CLASS6: GENERIC-DISPATCHER`).
  All three direct callers of the flush wrapper `0x140f00f40`
  are now done and classified generic (`CLASS4`/`CLASS5`/
  `CLASS6`). Final verification done (`2a24631`, review round 2
  APPROVED 2026-12-10; reviewer reran test-all twice `PASS` and
  build `=== build ok ===`, tree clean). Next: 5e-4 only with a
  measured decision field
  from an earlier task, then Task 6. Do not run Task 6 until
  a join survives 120 s with no host `KICKSEND`.
- Task 5e-3i done (`00f0699`). Checkpoint after 5e-3i REVIEWED
  2026-12-10 (round 3, APPROVED) and ticked (see checkpoint
  review under Task 5e-3i): `0x140f1b4e0` holds the sole direct
  caller site `0x140f1b650` of `0x140f01340`; it looks up via
  `param_1[0x58a]`, on a miss builds via BUILDER-A
  `FUN_140f00590(puStackX_8,puVar1,param_1)` whose return feeds
  the flush arg1, and on the lookup-miss path reaches
  `FUN_140f01340(puVar3,param_2,param_3);` only when the
  indirect result `cVar2` (via `param_1[0x58b]` slot +8) is
  non-zero (`CLASS7: GENERIC-DISPATCHER`). No packet, message,
  or session-input field is read in `PREBRANCH:`. Final
  verification done (`a9850a6`, review round 4 APPROVED
  2026-12-10; reviewer reran test-all twice plus a
  `TZ=America/Los_Angeles` run (`PASS`, exit 0, no
  flakiness) and `build.cmd` (`=== build ok ===`, exit 0,
  baseline C4739/C4090 only), tree clean). Next: 5e-4
  only with a measured decision field from an earlier task
  (5e-3i supplies none), then Task 6. Do not run Task 6 until
  a join survives 120 s with no host `KICKSEND`.
- **Premise correction 2026-12-10 (Task 5e trace):** the 31-byte packet is a
  type-9 `SendData` packet (5-byte all-zero data), NOT a RemovePeer/reason-1000
  packet — the Verified facts row below is wrong on that point. No host run
  1–4 contains a `peerremove` line. `KICKSEND` only labels any outgoing 31 B
  type-9 send (cap 16 in `Hook_send`); the decision caller above `Peer::Send`
  was never captured because the stack scan caps at 8 frames (`frames[8]`).

---

## Goal

Stop the host from kicking a joining peer. Prove it with a 2-human lobby that
stays together for 2+ minutes and then starts a match.

## Context

- **Real source code lives in `D:\aoe2lan-repo`** (git, GitHub
  `bijoymuzid/AoE2DE-LAN`). The folder `D:\Age of Empires II Definitive
  Edition\dev\lanhook` holds a STALE copy from Nov 8 — never edit it. Build from
  the repo.
- Current state: read `D:\aoe2lan-repo\notes\handoff-2026-11-16-joiner.md` in
  full. It is the newest and correct description.
- Two machines: **host** = Linux + Proton, runs the game, `lanhub`, and
  `supervise.py`. **Joiner** = Windows, runs the game with the DLL from
  `D:\Age of Empires II Definitive Edition\dbghelp.dll`.
- The DLL (`dev/lanhook/*.c`, built as `dbghelp.dll`) sits next to the game and
  answers the game's relic HTTP calls locally (`loginsrv.c`).
- Commands:
  - Build (host, Linux): `cd AoE2DE-LAN/dev/lanhook && ./build.sh` → prints md5
  - Build (Windows, MSVC): `dev\lanhook\build.cmd` → prints `=== build ok ===`
  - Offline server self-test (Windows, in `D:\aoe2lan-repo`): terminal 1
    `dev\lanhook\srvtest.exe 600`; terminal 2 `cd dev\lanhook` then
    `python srvclient.py` → every case prints `PASS`.
  - Deploy: NEVER copy over a running game. Quit the game, then copy.
  - Log: `logs/lanhook-<pid>.log` (newest file in `logs/`)
  - Save work: `/c/WINDOWS/system32/cmd.exe //c 'D:\aoe2lan-repo\sync.cmd' "session NN - one line"`
- Decompiler (Windows): put one hex VA per line in
  `dev/ghidra-scripts/targets.txt` (first line `@out <path.c>`), then run
  `dev\ghidra-decomp.cmd`. Command-line `addr=` args are IGNORED.
- Static checks (Windows, run from the game folder, need `AoE2DE_s.exe` and
  `dev/lanhook/gametext.bin`): `python notes/pdata_bounds.py <va>`,
  `python notes/clean_check.py <va>`, `python notes/find_callers.py <fn-start>`.
- Out of scope / do NOT touch: `AoE2DE_s.exe`, `steam_api64.dll`,
  `winmm.dll`, `resources\`, `widgetui\`. Anything in `notes/handoff…` §4 items
  1–3 (relationships shape 8-slot, presence, login, party peerAdd).
- **The Arxan rule (hard):** only hook or patch a function whose on-disk bytes
  equal `gametext.bin` (`clean_check.py` prints CLEAN). Every function on the
  kick chain below prints ENCRYPTED. So: **no code patches anywhere in this
  plan.** All fixes are data-side (what the fake server answers).
- Decisions made:
  - The kick decision is on the **host**, not the joiner.
  - We will not guess reply shapes. Each task produces one measured fact.
  - `AOE2LAN_NOKW=1` stays set on the Windows joiner (watchpoints crash it).
  - The candidate experiment from the handoff (`AOE2LAN_REL=2,3,4`) runs
    FIRST because it needs no new code.

### Verified facts this plan is built on (all checked against the decrypted dump)

| VA | What | Clean on disk? |
|---|---|---|
| `0x14063fca0..0x14064133a` | packet builder / peer-message processing (contains `0x6402d0`, IAT send returns here; type switch at `0x643fe1`) | ENCRYPTED |
| `0x140643440..0x1406434bf` | validator 1; rejects when `[peer+0x100]==0` and `[peer+0x38]` is not 3 or 4; sets `[obj+0x10]=-1` on reject | ENCRYPTED |
| `0x140643670..0x14064368f` | validator 2; same `+0x100`/`+0x38` test, returns false on reject | ENCRYPTED |
| `0x14064394d..0x140643a0b` | dispatcher entry; logs, then calls `0x1407976e0(peer+0x40)` | ENCRYPTED |
| `0x140643a20..0x140644270` | validator 3 (large) | ENCRYPTED |
| `0x1407976e0..0x14079775a` | ring-buffer writer for the buffer at `param_2+0x40` (NOT a dispatcher — see Status) | ENCRYPTED |
| kick message | 31 bytes, `[21]=09 [22]=01 [23]=06 [26]=6b or 00`, reason 1000 | sent by host |

What is NOT known: which of the three validators (or something after them)
rejects the joiner, and what value it reads that is wrong.

---

## Task 1: Run the pending `AOE2LAN_REL` experiment (no code change)

- [x] Status: done
- **Files:** none edited. Only log files are produced.
- **What to do:**
  1. On the **host**, make sure the game, `lanhub`, `beaconrelay.py` and
     `supervise.py` run exactly as in `notes/handoff-2026-11-16-joiner.md` §6.
     Start the game with `AOE2LAN_REL=2`.
  2. On the **joiner** (Windows): fully quit the game. Check the DLL is the
     one with md5 `560d26387adc1fcebafd23e85065678a` (`Get-FileHash
     .\dbghelp.dll -Algorithm MD5`). If not, copy it from the host build.
  3. Joiner: launch, Multiplayer, refresh, join the host's lobby. Stay in the
     lobby for **2 minutes** without pressing Start.
  4. Watch the host log live:
     `grep -E "RELSHAPE|KICKSEND|peerremove|NEWPEER" logs/lanhook-*.log`
  5. Record in `notes/kick-log.md` (create it): host `RELSHAPE … cand=` value,
     the time of the joiner's join, and whether `KICKSEND` appears and when.
  6. If kicked: host game restart with `AOE2LAN_REL=3`, repeat steps 3–5. Then
     `AOE2LAN_REL=4`, repeat once more.
- **Gotchas:** the joiner must restart its game AFTER every host restart (the
  BattleServer GUID changes and `HUBFILTER` would hide the lobby). Do not read
  the joiner's stale ~8 zombie lobby entries as a problem. If the join never
  starts (`R_MatchExpired`), fix the tailnet/relayIP first — see §5 of the
  handoff.
- **Tests required:** this is a manual run, not a unit test. Required cases:
  - Join with `AOE2LAN_REL=2` → either (a) no `KICKSEND` for 120 s, or
    (b) `KICKSEND` present, with the seconds-after-join recorded.
  - Same for `=3` and `=4`.
- **Done when:** `notes/kick-log.md` has a table row for each of `2`, `3`, `4`
  with the result (no kick / kicked after N s).
- **Proof:** 2026-12-06, three live joins, host log decides (details and joiner
  log names in `notes/kick-log.md`).
  - REL=2: host `RELSHAPE cand=2`, `EVENT_NEWPEER` t=807.694 s, `KICKSEND`
    t=818.070 s → kicked after 10.4 s.
  - REL=3: host `RELSHAPE cand=3`, `EVENT_NEWPEER` t=207.071 s, `KICKSEND`
    t=217.453 s → kicked after 10.4 s.
  - REL=4: host `RELSHAPE cand=4`, `EVENT_NEWPEER` t=193.461 s, `KICKSEND`
    t=203.835 s → kicked after 10.4 s.
  - Deviation: the joiner DLL is md5 `765125643B6843C21FFC847B9DD0F167`
    (272896 bytes), not the `560d2638…` build named in the plan; no copy of
    that build exists on the joiner. The installed DLL logs `REMOTEFIND:` and
    serves `cand=2/3/4`, so the candidate test itself is valid.

---

## Task 2: Build the kick-cause probe — log why the host rejects the peer

Only do this task if Task 1 still kicks in all three runs. If Task 1 stopped
the kick, skip to Task 6.

- [x] Status: done
- **Files:** edit `D:\aoe2lan-repo\dev\lanhook\iathook.c` only. Do not edit
  anything else.
- **What to do:**
  1. Find `Hook_send` in `iathook.c` (search for `KICKSEND`). It already
     prints a stack snapshot when the 31-byte kick packet is sent.
  2. Add, right after the existing `KICKSEND` stack lines, a dump of the
     rejected peer object. Use the same read style as the file's `HC_RD64`
     calls. Peer pointer: read `g = HC_RD64(g_Base + 0x4C9E5F0)`, then
     `mgr = HC_RD64(g + 0x1880)`, then `beg = HC_RD64(mgr + 0x70)`,
     `end = HC_RD64(mgr + 0x78)`. Loop `e` from `0` to
     `min((end-beg)/0x10, 4) - 1`, read `peer = HC_RD64(beg + 0x10*e)`.
  3. For each peer print one line `KICKPEER e=<n> peer=0x<ptr> f38=<u16 at
     peer+0x38> i48=<i32 at +0x48> i4c=<i32 at +0x4c> i100=<i32 at +0x100>`
     and a second line with 32 raw bytes from `peer+0x30`. These are exactly the
     fields validators 1 and 2 read (`+0x38`, `+0x48`, `+0x4c`, `+0x100`).
  4. Bump `InterlockedIncrement(&g_KickProbe) <= 8` to `<= 16` so a slow
     join is not cut off.
  5. Build on the host (`./build.sh`), deploy, rerun the join (host game
     restart, then joiner restart, then join).
  6. Copy the `KICKPEER` lines into `notes/kick-log.md` under a heading
     `## Probe run 1`.
- **Gotchas:** wrap every read in `HC_TRY … __except`. The existing code
  already does this — copy the pattern. Do not add a new hook or patch.
  `AOE2LAN_NOKW=1` stays on the joiner; the probe runs on the host.
- **Tests required:** `srvclient.py` (run as in Context, with `srvtest.exe
  600` up) still prints PASS for every existing case (the probe does not
  change server replies, so this must not change).
- **Done when:** host log contains `KICKPEER` lines for the joiner's peer at
  the moment of the kick, and `notes/kick-log.md` has them.
- **Proof:** 2026-12-10 host (Linux) build/run of `49dc19d` via `./build.sh`,
  DLL 276480 B md5 `f5edc4a2ddc9282c5ff781a480b58552`; host log
  `lanhook-248-7585770.log`: `EVENT_NEWPEER` t=189.797s, `KICKSEND` +
  `KICKPEER e=0 peer=0x574281e0 f38=63072 i48=0 i4c=0 i100=0` +
  `raw30=0200…0000` at t=200.183s (kicked 10.386s after join); lines copied
  into `notes/kick-log.md` under `## Probe run 1`. Note: Windows
  `srvclient.py` run showed 3 pre-existing FAILs (hostname-salted profileID
  vs unsalted client expectation; join-fallback `g_AdvId` clobber) —
  `srvtest.exe` does not link `iathook.c`, so the probe cannot affect it.

---

## Task 3: Read the probe output and name the failing check

- [x] Status: done
- **Files:** edit `notes/kick-log.md` only.
- **What to do:**
  1. Compare the `KICKPEER` line of the **joiner's** peer with this table:
     - `i100 == 0` and `f38` is neither `3` nor `4` → validators 1 and 2
       REJECT this peer. **Cause = peer state field `+0x38` is wrong.**
     - `i100 == 0` and `f38` is `3` or `4` → validators 1 and 2 pass; the
       rejection is in validator 3 (`0x140643a20`) or later.
     - `i100 == 1` → different branch; record it, the `+0x48/+0x4c` values
       decide.
  2. Write the verdict as one line in `notes/kick-log.md`:
     `VERDICT: <which validator> rejects because <field>=<value>`.
  3. If the verdict is "validator 3 or later", decompile `0x140643a20` and
     `0x14063fca0` (targets.txt) and record which peer fields it reads before
     the reject path (the path that ends in the 31-byte send at `0x6402ca`).
- **Gotchas:** do not guess. If two peers have the same values and only one is
     kicked, the difference is not in these fields — say so and decompile.
- **Tests required:** none (analysis task).
- **Done when:** `notes/kick-log.md` contains a `VERDICT:` line that names a
  field and a value, or says exactly which function needs decompiling next.
- **Proof:** 2026-12-10, analysis only (no tests required by plan). Recomputed
  from the `raw30` hex in `notes/kick-log.md` with `python` (struct unpack):
  `f38=63072 (0xf660)`, not in (3,4); `i48=0` (raw `+0x48` qword 0); probe line
  `i100=0`; kick delta 200.183-189.797=10.386 s; stack frames in ranges:
  validator1 `0x6434ac`, dispatcher-entry `0x6439ed`, validator3-range
  `0x644000`, packet-builder `0x6402d0`, none in validator2 range. Branch 1
  applies -> `VERDICT:` line at `notes/kick-log.md:105` names validators 1/2,
  field `peer+0x38=63072`, `peer+0x100=0`. Caveat recorded there: only `e=0`
  dumped, no second peer to cross-check. `srvclient.py` not run: Task 3
  changes markdown only, and Task 2 proof already recorded its 3 pre-existing
  FAILs as unrelated to `iathook.c` (srvtest does not link it).
  **Correction 2026-12-10 (see Status): this verdict is retracted.**
  The `e=0` mgr-list object is an advertisement/member object
  (`+0x78` = sessionID, `+0x38` pointer-shaped, `+0x40` ASCII), and
  stack frame `+0x6434ac` proves validator 1 took its dispatch path
  for its real `param_2`. Tasks 5c/5d find the real object.

---

## Task 4: Fix the server reply that feeds the failing field

- [x] Status: done
- **Files:** edit `D:\aoe2lan-repo\dev\lanhook\loginsrv.c` only, plus one new
  test case in `dev/lanhook/srvclient.py`.
- **What to do:**
  1. Open `notes/kick-log.md`, read the `VERDICT:` line. It names a peer
     field. Fix the server reply that produces that field's value. One
     defect is already known and is ALWAYS worth fixing, but it is **not
     proven** to be the kick cause — fix it, then re-test rather than
     assuming: in the `/game/account/getProfileName` handler in
     `loginsrv.c`, for a player who is NOT the host (`isme == 0`) the reply
     sends `personalStatGroupID` = the joiner's profileID digits (`idb`).
     That is wrong (the host's own row uses `mine.statId`), but the kick
     validators read peer fields `+0x38/+0x48/+0x4c/+0x100`, not a stat
     group. So treat it as a fix-and-verify, not a guaranteed cure.
  2. Fix: for `isme == 0`, compute the joiner's stat id from its profileID
     exactly the way `mk_ids()` does (`statId = 1000000 + (profileId %
     900000000)`). Concretely: parse `idb` to `DWORD64 pid` with the same
     digit loop the file already uses (`while (v) { tmp[k++] = '0' + v % 10;
     v /= 10; }` read backwards), then
     `bnum(&resp, 1000000 + (pid % 900000000ULL));` in place of the
     `bs(&resp, idb)` that is emitted for the `isme == 0` row. Do not touch
     the `isme` row (`mine.statId`).
  3. Keep every other field byte-identical.
  4. If the VERDICT instead says the bad value comes from
     `getRelationships`, pin the winning candidate with `AOE2LAN_REL=<n>`
     and make that candidate the default in `rel_build()` (`idx` default).
  5. Add one case to `srvclient.py`: send
     `GET /game/account/getProfileName?profileIDs=[<any id that is not the
     host's>]`; assert the reply row's 8th field (`personalStatGroupID`) is
     `1000000 + (id % 900000000)` and is NOT the id itself. Print
     `PASS`/`FAIL`.
  6. **Run the offline test.** It needs the test server running first:
     - In one terminal: `dev\lanhook\srvtest.exe 600` (the number is how
       many seconds to stay up — it defaults to 60 and would die mid-test).
       It prints `login server live on https://127.0.0.1:443/`.
     - In a second terminal, from `dev\lanhook`: `python srvclient.py`.
       Every case must print `PASS`.
- **Tests required:** `dev/lanhook/srvclient.py`:
  - Existing join case still passes.
  - New case: `getProfileName` for a non-host id returns a stat-group id that
    differs from that id (no more `personalStatGroupID == profileID`).
- **Done when:** `python dev/lanhook/srvclient.py` (with `srvtest.exe 600`
  running) prints PASS for every case.
- **Proof:** 2026-12-10, Windows `build.cmd` -> `=== build ok ===`;
  `srvtest.exe 600` + `python srvclient.py` -> `PASS` (all cases, incl. new:
  `getProfileName non-host: personalStatGroupID=79017023 (want 79017023)`
  for id 2949963597078017023). Three pre-existing blockers fixed in the same
  two files to reach all-PASS: (a) MSVC link failure — `g_Peers`/`g_PeerN`
  definitions were `static` while `emit_advertisement_x` declares them
  `extern` (LNK2019); dropped `static`. (b) srvclient profileID expectation
  was unsalted while `mk_ids()` salts with the machine name — salted with
  `socket.gethostname()` (verified exact). (c) join passed `useAdvId=!rov`,
  clobbering the joined lobby id with local `g_AdvId` (join-fallback FAIL);
  now `0`, per the function's own comment. No reply field other than the
  Task 4 stat-group value changed.

---

## Task 5: Verify the fix in a live join

- [x] Status: done
- **Files:** append to `notes/kick-log.md` only.
- **What to do:**
  1. Build (`./build.sh` on the host; note the md5 it prints).
  2. Quit both games. Copy the new DLL to both machines (host: `mv` the old
     one aside, then `cp`; joiner: copy over `dbghelp.dll`, then check
     `Get-FileHash .\dbghelp.dll -Algorithm MD5` equals the md5 from step 1).
  3. Host game restart, then joiner game restart, then join.
  4. Watch the host log for 120 s: `grep -E "KICKSEND|peerremove" logs/lanhook-*.log`.
  5. If `KICKSEND` still appears: write `## Fix run 1 — STILL KICKED` with the
     time delta in `notes/kick-log.md`, then go back to Task 3. Do NOT add
     more guesses; re-probe.
  6. If no `KICKSEND` for 120 s: write `## Fix run 1 — NO KICK` and continue
     to Task 6.
- **Gotchas:** the joiner must restart AFTER every host restart (GUID
  changes). Never copy a DLL over a running game — it silently fails.
- **Tests required:** manual. Case: join → no `KICKSEND` for 120 s.
- **Done when:** `notes/kick-log.md` has `## Fix run 1` with one of the two
  outcomes.
- **Proof:** 2026-12-10 live join (host evidence in `b33de3f`,
  `## Probe run 2`): host log `lanhook-252-10082908.log` `EVENT_NEWPEER`
  t=344.812 s, `KICKSEND` t=355.190 s -> kicked after 10.378 s (< 120 s),
  no `peerremove`; same DLL both machines (276480 B, md5
  `3274895b09433796a8bf66ed8f52c52d`, verified on joiner before install with
  game quit); joiner log `lanhook-276-6687187.log` shows
  `AET_Join/R_Success` and the dead-lobby screen (host log decides).
  Task 4 fix did not stop the kick -> back to Task 3 / re-probe per plan.

---

## Task 5b: Re-probe — compare probe runs 1–2, widen the KICKPEER dump, capture probe run 3

- [x] Status: done
- **Files:** edit `D:\aoe2lan-repo\dev\lanhook\iathook.c` only (probe
  widening), plus append to `notes/kick-log.md`. No server-reply changes and
  no code patches in this task.
- **What to do:**
  1. Analysis first (no code, no game). In `notes/kick-log.md`, compare
     `## Probe run 1` and `## Probe run 2` in a table under a new heading
     `## Task 3 redo — probe runs 1 vs 2`: `+0x30`, the `+0x38` qword, `f38`,
     `+0x40` qword, `i48`, `i4c`, `i100`, and the `peerAdd` HTTP body in each
     run. Facts only — mark each field stable or changed. Do not name a fix.
  2. Widen the probe in `Hook_send`, right after the existing `KICKSEND` /
     `KICKPEER` lines: keep the current `KICKPEER e=… f38=… i48=… i4c=…
     i100=…` line unchanged, and add a hex dump of `peer+0x00..0xff` (32 bytes
     per line, labelled `KICKPEER e=<n> off=<hex offset>`). Also print the
     manager count `(end-beg)/0x10` on the existing line's section. Wrap
     every read in the file's existing `HC_TRY … __except` pattern. No new
     hook, no patch.
  3. Build on the host (`./build.sh`, note md5/size), deploy to both
     machines with both games quit (old DLL moved aside, md5 verified on
     the joiner before install). Host restart, then joiner restart, then join.
  4. Host watches `grep -E "KICKSEND|KICKPEER|EVENT_NEWPEER" logs/lanhook-*.log`.
     Copy the widened `KICKPEER` lines into `notes/kick-log.md` under
     `## Probe run 3` and push that as a host commit (same pattern as
     `b33de3f`). If only `e=0` prints, record that fact.
- **Gotchas:** `f38` changed between runs 1 and 2 (63072 -> 47456) while
  `i48/i4c/i100` stayed 0 — do not treat `peer+0x38` as a stable enum.
  `AOE2LAN_NOKW=1` stays on the joiner; the probe runs on the host. Task 6
  stays blocked until a fix survives 120 s — do not run it in this task.
- **Tests required:** `srvclient.py` (with `srvtest.exe 600` running) still
  prints PASS for every case; host `./build.sh` succeeds and prints its md5.
- **Done when:** `notes/kick-log.md` has both the `## Task 3 redo — probe
  runs 1 vs 2` table and `## Probe run 3` with the widened dump lines.
- **Proof:** 2026-12-10. Step 1 table in `notes/kick-log.md` (`ea427fb`);
  Windows `build.cmd` -> `=== build ok ===`; `srvtest.exe 600` +
  `python srvclient.py` -> PASS (all cases); host-built DLL 278016 B md5
  `97543930af7507463a2e7345ebed7c50` verified on the joiner before install
  (game quit, old DLL aside); host commit `b3d09a7` `## Probe run 3`:
  `mgrcount=1`, 8 widened `off=` dumps, `EVENT_NEWPEER` t=176.456 s ->
  `KICKSEND` t=186.826 s (10.370 s); joiner log
  `lanhook-15728-7606140.log` shows `AET_Join/R_Success` t=41.078 s.

---

## Task 5c: Offline RE — identify the validators' real `param_2` and who writes its fields (no game run, no DLL change)

- [x] Status: done (host-log timeline caveat below)
- **Files:** `dev/ghidra-scripts/targets.txt` (edit, game-folder copy),
  new `dev/ghidra-dec/kickchain2.c` (create via decompiler), append to
  `D:\aoe2lan-repo\notes\kick-log.md`. Plus preservation copies (step 5).
  No `*.c` in `dev/lanhook/` is edited in this task.
- **What to do:**
  1. Decompile the rest of the chain. Overwrite
     `dev/ghidra-scripts/targets.txt` with exactly:
     `@out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kickchain2.c`
     then one VA per line: `0x140643a20`, `0x14063fca0`, `0x140797050`.
     Run `dev\ghidra-decomp.cmd`. (Existing `kickchain.c` already covers
     `0x140643440`, `0x140643670`, `0x1407976e0`, `0x14064394d` — reuse it.)
  2. In `notes/kick-log.md` under `## Task 5c — who is param2`, answer from
     the decompiles only, one line each: (a) Is `param_2` the same type in
     `0x140643440`, `0x140643670`, `0x14064394d`? Name the shared fields
     read (`+0x38`, `+0x48`, `+0x4c`, `+0xf0`, `+0xf8`, `+0x100`).
     (b) Which function constructs it / where does it live (global, stack,
     heap via which allocator)? (c) In `0x140643a20`, what does the type
     switch at `0x643fe1` do for types 6 and 7–10, and which call enqueues
     the 31-byte reason-1000 packet that `0x14063fca0` (send at `0x6402ca`)
     flushes? (d) Who writes `param_2+0x38` (u16) and `param_2+0x100`
     (i32)? Use `python notes/find_callers.py 0x140643440` and
     `0x140643670` (game folder) if direct writers are not visible.
  3. Reinterpret probe run 3 in the same section (table, facts only):
     `peer+0x0` vtable `0x143666f00` (look it up in
     `D:\aoe2lan-repo\notes\rtti_tables.json`), `+0x30=2`,
     `+0x38=0x7e63b690`, `+0x40` ASCII, `+0x78=1196914196` (= `peerAdd`
     sessionID in that run), `+0x90` = 3,3. State explicitly whether
     this object can be `param_2`, citing the `+0x6434ac` stack frame.
  4. Timeline on the host (no new run): in the existing host log
     `lanhook-244-11168465.log`, list every line from `EVENT_NEWPEER`
     t=176.456 s to `KICKSEND` t=186.826 s. In particular find the
     PlayerReadyRequest arrival time (handoff §4.4: kick is ~4 ms after
     it) and paste those lines under `## Task 5c — run 3 timeline`.
  5. Preserve everything in the repo (it currently lives only in the game
     folder): copy `PLAN-KICK.md` → `D:\aoe2lan-repo\PLAN-KICK.md`, and
     `dev/ghidra-dec/kickchain.c`, `kickchain2.c`, `ready.c`, `joinpath.c`
     → `D:\aoe2lan-repo\notes\kick-decomp\`. Commit with
     `D:\aoe2lan-repo\sync.cmd "kick: preserve plan+decompiles, task 5c analysis"`.
- **Gotchas:** `addr=` args to the decompiler batch are IGNORED — only
  `targets.txt` counts. The raw stack scan in `KICKSEND` can contain
  stale slots; treat `+0x6434ac` as proof only together with the
  `0x140643440` decompile. Do not build or deploy any DLL in this task.
- **Tests required:** none new (analysis only). No code changed, so no
  rebuild and no `srvclient.py` run is required.
- **Done when:** `notes/kick-log.md` has both Task 5c sections answering
  2(a)–(d) and step 3–4, and `git -C D:\aoe2lan-repo status` is clean
  after the preservation commit.
- **Proof:** 2026-12-10. `dev\ghidra-decomp.cmd` -> `wrote 3 functions to .../kickchain2.c` (PacketEnd/socksWrite/queue-grow); `find_callers.py 0x140643440` -> `caller site 0x14040d106`, `0x140643670` -> `0x14040d11b`, `0x140643a20` -> `0x14040d12f` (single wrapper `0x14040d070`). Answers 2(a)-(d) + run-3 reinterpretation in `notes/kick-log.md` `## Task 5c — who is param2`: real param_2 is the heap Socks peer from `FUN_14063b310` (0x168); `+0x100` written only there (mode arg: 0=TCP, !=0=UDP at `FUN_14063d400`); `+0x38` writers enumerated; kick stack proves mode0/state6 (validators passed, decision above Socks). Correction recorded: mode-0 pass-set is {3,4,5,6}, not {3,4}. Step 4 timeline: host log `lanhook-244-11168465.log` absent on joiner (searched `./logs`, repo `logs/`, git history) — recorded as missing in `## Task 5c — run 3 timeline`, no lines fabricated. Step 5: plan + decompiles preserved in repo `notes/kick-decomp/`; committed by targeted git commit with sync.cmd's message (sync.cmd itself not run here: on the joiner it would copy the stale Nov-8 game-folder `dev/lanhook/*.c` over the repo sources).

## Task 5d: Probe v2 — dump the real `param_2` at kick time

- [x] Status: done
- **Depends on:** Task 5c.
- **Files:** edit `D:\aoe2lan-repo\dev\lanhook\iathook.c` only (inside the
  existing `KICKSEND` block in `Hook_send`, after the KICKPEER block),
  plus append to `notes/kick-log.md`.
- **What to do:**
  1. Keep the existing KICKPEER dump unchanged (comparison baseline).
  2. Add a candidate scan of the current thread's stack: from `&anchor`
     up to `min(sbase - 8, anchor + 0x4000)`, step 8 bytes, read qword
     `cand`. Skip unless all hold (each read inside the file's existing
     `HC_TRY … __except` pattern): `cand` in heap range
     (`cand > base + 0x4000000` is false — accept any nonzero `cand`
     below `base`), u16 at `cand+0x38` in 0..16, i32 at `cand+0x100`
     in {0,1}, qword at `cand+0x40` nonzero and its low word != u16 at
     `cand+0x38` (rejects the mgr member object, whose `+0x40` is ASCII).
     Cap output at 8 candidates. This is a heuristic probe, label it so.
  3. For each accepted candidate print one line:
     `KICKCAND ptr=0x… f38=<u16> i48=<i32> i4c=<i32> i100=<i32> f0=<i32 at +0xf0> raw40..4f=<16 hex bytes at +0x40> rawf0=<16 hex bytes at +0xf0>`
     using the file's existing `hput`/`dput`/`iput_i32` helpers.
  4. If Task 5c instead found `param_2` reachable from a global
     (`[base+X]` then fixed offsets), ALSO dump that object directly
     with the same field list, labelled `KICKREAL`. One of the two
     branches must fire; record which.
  5. Build on host (`./build.sh`, note md5), deploy to both machines
     (games quit, old DLL aside, md5 verified on joiner), restart host
     game then joiner, join, watch host log. Copy all `KICKCAND`/
     `KICKREAL` lines into `notes/kick-log.md` under `## Probe run 4`.
- **Gotchas:** never dereference a candidate without `HC_TRY`. The scan
  must stay inside the existing `g_KickProbe <= 16` budget — do not
  raise it. If zero candidates print, record that fact; do not widen
  the filter by guessing (go back to Task 5c).
- **Tests required:** `srvtest.exe 110` running + `python srvclient.py`
  → `PASS` (all cases). Probe does not change server replies.
- **Done when:** `notes/kick-log.md` `## Probe run 4` contains the
  candidate/real lines from the host kick, or an explicit
  `0 candidates` record.
- **Proof:** 2026-12-10. Code (`ef85699`): KICKCAND scan in `iathook.c`
  after KICKPEER block; Windows `build.cmd` -> `=== build ok ===`;
  `srvtest.exe 110` + `python srvclient.py` -> `PASS` exit 0.
  Live: host `./build.sh` DLL 281088 B md5
  `25482ce2a2c15b54b41ae5f5a98bbcb3` (KICKCAND present) on both
  machines; host log `lanhook-244-13778138.log`: `EVENT_NEWPEER`
  t=105.963 s -> `KICKSEND` t=116.340 s (10.377 s); 8 KICKCAND
  lines, candidate 1 `ptr=0xbe7b8f0 f38=6 i48=31 i4c=0 i100=0 f0=0`
  is the real param_2 (mode0/state6 connected TCP peer, qLen=31 =
  packet length at send). Full verbatim lines + candidate table in
  `notes/kick-log.md` `## Probe run 4`. KICKCAND branch fired;
  no KICKREAL (5c found no global).

## Task 5e: Find the real kick decision (split — read the planner note first)

- [ ] Status: not done
- **Depends on:** Task 5d (done) + Task 5e offline trace (in `notes/kick-log.md`
  `## Task 5e — offline trace`, uncommitted).

Note from planner: Task 5e as first written was built on a falsified premise, and
the executor proved it: the 31-byte packet is a **type-9 `SendData` packet with
5-byte all-zero inner data — it contains no reason field and is not a
RemovePeer encoding**. So "trace the decision that sends the 31-byte
reason-1000 packet" chases a packet that does not exist as described.
Attempt 3 then traced reason-1000 `PartyService::Disconnect` paths —
but **no host run (1–4) contains a single `peerremove` line**, so those paths
are unproven to fire here at all. Two more plan defects: (1) the `KICKSEND`
stack scan caps at 8 frames (`frames[8]` in `Hook_send`), so the caller above
`Peer::Send` was never captured — that is the missing probe step, now 5e-3;
(2) the plan asked the Windows executor for a log file that lives only on the
Linux host (no ssh from the joiner machine — recorded in 5c). Do not redo any
offline tracing in this task. Do 5e-1 → 5e-2, then 5e-3 **only if** 5e-2 is
silent, then 5e-3b, then 5e-4. One fix attempt per loop, as before.

Corrections to the Verified facts table above (do not re-derive):
- "kick message 31 bytes … reason 1000": WRONG. 31 B = Socks hdr + envelope15
  + type-9 `SendData` (`09 01 0600 00` + data5), measured joiner hex in
  `notes/kick-log.md` Task 5e attempt 1. Host hex still to be measured (5e-2).
- `KICKSEND` is only a probe label: `Hook_send` logs **any** outgoing 31 B
  type-9 send with `buf[26]` 0x00/0x6b (cap 16). Its t≈NEWPEER+10.37 s in
  runs 1–4 is a correlation to explain, not proof that this send is the kick.
- Validators 1/2/3 passed for the real peer (5d: mode0/state6/qLen=31).

### Task 5e-1: Preserve the offline trace (executor, Windows; no code, no game run)

- [x] Status: done (commit `15e4c7e`, pushed)
- **Files:** `notes/kick-decomp/` (new copies), `PLAN-KICK.md`,
  `notes/kick-log.md` (already modified by 5e trace — KEEP, do not reset).
- **What to do:** from repo root `D:\aoe2lan-repo` (bash), exactly:
  1. `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c notes/kick-decomp/`
  2. `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-scripts/targets.txt" notes/kick-decomp/targets-5e.txt`
  3. `git status --short notes/kick-decomp/` — expected: only `??` new files.
     If any tracked file shows ` M` (e.g. `kickchain.c` differs), run
     `git checkout -- <that file>` for each ` M` file and note it in
     `notes/kick-log.md`; keep only additions.
  4. `git add PLAN-KICK.md notes/kick-log.md notes/kick-decomp`
     `git commit -m "kick: task 5e offline trace - 31B packet is type-9 SendData, not RemovePeer"`
     `git push`
  5. `rm BLOCKED.md` (its content is now superseded by this section;
     never `git add` it).
  6. Do **NOT** run `sync.cmd` (it copies the stale game-folder lanhook
     sources over the repo — see Task 5c proof). Targeted add/commit only.
- **Done when:** `git status --short` is empty and the commit is pushed.

### Task 5e-2: Host-log window from probe run 4 (host operator, Linux; no new run, no code)

- [x] Status: done (host commit `ae06660`; analysis in `notes/kick-log.md` `## Host window run 4` / `### Analysis` — no decision line at kick time, routes to 5e-3)
- **Owner:** the friend/host operator on the Linux host — this file is only on
  that machine; the Windows executor cannot fetch it (no ssh, 5c timeline).
  Executor: after 5e-1 is pushed, send the host operator this block / wait for
  the push, then `git pull` and do the analysis questions below.
- **File:** `lanhook-244-13778138.log` (probe run 4's host log; it still
  exists on the host). On the host, find it and run, verbatim:
  ```
  find ~ -name 'lanhook-244-13778138.log' 2>/dev/null
  cd <directory containing it>
  F=lanhook-244-13778138.log
  grep -nE "PlayerReadyRequest|peerremove|Disconnect called|Kicking player|Rejecting packet|marking PeerID|UpdateAdvertisementInfo|KICKSEND|SOCK CH" $F
  N=$(grep -n "t=105.963s" $F | cut -d: -f1)
  sed -n "${N},$((N+120))p" $F
  ```
- **What to do with the output:** append both outputs **verbatim** (no
  summarising, no trimming) to `notes/kick-log.md` under
  `## Host window run 4`, commit `kick: host window run 4`, push.
  (Same pattern as host commits `b33de3f` / `b3d09a7`.)
- **Executor analysis after `git pull`** — answer in `## Host window run 4`
  under a `### Analysis` subheading, facts only:
  1. Timestamp of `Accepted`/`Rejected`/`corrupt PlayerReadyRequest` vs
     `EVENT_NEWPEER` t=105.963 s and `KICKSEND` t=116.340 s (deltas in s).
  2. Does `peerremove` or `Disconnect called with reasonID` appear **anywhere**
     in the file? `grep -c` both; record the counts (runs 1–4 so far: 0).
  3. Does `UpdateAdvertisementInfo - read stream failure` appear, and when?
  4. Host's own 31 B packet: paste the `SOCK CH full` line at t=116.340 s,
     compare byte-by-byte with the joiner hex in the 5e trace
     (`001d1301020f…09010600000000000000`), list differing byte indices.
- **Done when:** `## Host window run 4` exists with verbatim output + the four
  answers. If a named decision log line sits at kick time → go to 5e-4.
  If the window shows no decision line at all → go to 5e-3.

### Task 5e-3: Probe v3 — widen the KICKSEND stack 8→24 + full packet hex (only if 5e-2 silent)

- [x] Status: done (code `fc37291`; probe run 5 in `notes/kick-log.md` — 24 frames captured, first non-skipped live function `0x1404da210` named and decompiled (`kick5e3.c`), stop per plan, no VERDICT2 yet)
- **Files:** `D:\aoe2lan-repo\dev\lanhook\iathook.c` ONLY, inside the existing
  `KICKSEND` block in `Hook_send` (search `KICKSEND`). Three edits, nothing else:
  1. `DWORD64 frames[8]; int nfr = 0;` → `DWORD64 frames[24]; int nfr = 0;`
     and in the scan loop below it `nfr < 8` → `nfr < 24`.
     Do NOT touch the KICKCAND `seen[8]` / `nseen < 8` — different array.
  2. The KICKSEND line buffer `char b[240];` (the one right after
     `DWORD64 *sp = &anchor;`) → `char b[512];` (24 frames × ~12 chars
     overflow 240). No other `char …[240]` buffer changes.
  3. Immediately after the existing `log_line(b);` for KICKSEND, add one line
     labelled `KICKHEX hex=` printing all 31 bytes of `buf` as 62 hex chars,
     mirroring the KICKPEER raw-dump loop style (`HC_TRY`, `"0123456789abcdef"`,
     buffer `char hb[240]`, guard `hi < (int)sizeof hb - 4`).
  Keep KICKPEER, KICKCAND, KICKCODE blocks and `g_KickProbe <= 16` unchanged.
  (KICKCODE loops over `nfr`, so it covers the new frames automatically.)
- **Build + offline test (Windows):** `dev\lanhook\build.cmd` →
  `=== build ok ===`; `srvtest.exe 110` running + `python srvclient.py` →
  all `PASS` (probe changes no server reply; record any FAIL as pre-existing
  only if identical before this edit).
- **Live run (both machines, exactly as Task 5d):** host `./build.sh` (note
  md5) → deploy to both, games quit first, old DLL aside, md5 verified on
  joiner → host game restart → joiner restart → join. Host operator appends
  `grep -E "KICKSEND|KICKHEX|KICKCODE" logs/lanhook-*.log | tail -40` output
  verbatim to `notes/kick-log.md` under `## Probe run 5`, commit
  `kick: probe run 5`, push. Executor: `git pull`.
- **Executor analysis:** every frame is printed as `+0x<rva>`; full VA =
  `0x140000000 + rva`. For each frame **beyond** `+0x430e34`, run (game
  folder) `python notes/pdata_bounds.py 0x14<full hex>` and list the function
  starts. Skip `0x140430bc0`, `0x1404310c0`, `0x1402ca930`, `0x1404da190`
  (already decompiled in the 5e trace). The first non-skipped function is the
  decision caller: decompile ONLY it, read only up to its first logging call /
  branch that leads toward a send or disconnect, and record which
  object+offset fields it reads. Stop there — do not trace further this loop.
- **Done when:** `## Probe run 5` exists and names the first non-skipped
  caller function start, OR records that frames still stop at 8 (then STOP:
  write that fact in `notes/kick-log.md` and block back to planner — do not
  widen further by guessing).

### Task 5e-3b: Decompile only `0x1404d9a10`, read to its first branch (analysis only)

- [x] Status: done (decompiled only `0x1404d9a10` to first forward/gate, `CLASS: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3b — 0x1404d9a10`, stop per plan)
- **Depends on:** Task 5e-3 (done, `7147408`) and the executor note after
  5e-3 (`5d500a4`, `notes/kick-log.md` section `#### Executor note after 5e-3`).
  This task is that note, rewritten as a planner task: one function, one
  read to the first branch, then stop.
- **Facts already established — do not re-derive, do not re-decompile these:**
  - Probe run 5 frame `+0x4d9b11` follows `call [rax+0x50]` in function
    `0x1404d9a10..0x1404d9b4a` (pdata, 314 bytes; planner re-verified
    2026-12-10: `python notes/pdata_bounds.py 0x1404d9a10` prints
    `VA 0x1404d9a10 in function 0x1404d9a10..0x1404d9b4a (size 314)`).
    It is the next live return above `0x1404da210` (frame `+0x4da27c`).
  - `FUN_1404da210` is a forwarder with no branch: `param_1` vtable `+0x58`,
    `param_3` getters `+0x00` (u64), `+0x08` (u16), `+0x10` (u8). Already
    preserved twice: `notes/kick-decomp/kickda360.c` (5e batch) and
    `notes/kick-decomp/kick5e3.c` (duplicate). Check preserved files
    before any decompile in this and later tasks.
  - Adapter cluster already preserved: `FUN_1404da190` (`kickda190.c`)
    calls `FUN_1404d9da0(param_1,param_3,&local)` then
    `FUN_1402ca930(param_2,0,uVar1,param_3,param_4,param_5)` with `uVar1`
    in 0..3 from two bytes of the `4d9da0` result; `FUN_1404da2a0` (in
    `kickda360.c`) branches on `param_3` getter `+0x10` (`-5` / `-2`)
    before forwarding via vtable `+0x68`; `FUN_1404da360` forwards via
    vtable `+0x50`; `FUN_1404d9da0` (`kickd9da0.c`) scans the linked list
    at `param_1+8` for an entry whose byte at `+0x10` equals its char
    argument. None of these is decompiled again in this task.
  - `0x1404d9a10` prints ENCRYPTED (`clean_check.py`): analysis only, no
    patch is authorised by this task (Arxan rule in Context).
- **Files (exact; nothing else):**
  1. `D:\Age of Empires II Definitive Edition\dev\ghidra-scripts\targets.txt`
     (edit: overwrite, step 3)
  2. `D:\Age of Empires II Definitive Edition\dev\ghidra-dec\kick5e3b.c`
     (create, by decompiler only)
  3. `D:\aoe2lan-repo\notes\kick-decomp\kick5e3b.c`
     (create: byte-identical copy of 2)
  4. `D:\aoe2lan-repo\notes\kick-log.md` (append: section
     `## Task 5e-3b — 0x1404d9a10`)
  5. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit `dev\lanhook\*.c`, any server reply, `kick5e3.c`, or
  `kickda360.c`.
- **What to do:**
  1. Check preserved files first, from `D:\aoe2lan-repo`:
     `grep -rn "1404d9a10" notes/kick-decomp/ "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c`
     Expected: no match (planner-verified 2026-12-10). If a match appears:
     STOP decompiling, name the file and line in `notes/kick-log.md`, use
     that copy for step 4, and skip steps 2–3.
  2. Confirm bounds, from the game folder:
     `python notes/pdata_bounds.py 0x1404d9a10` → expect exactly
     `VA 0x1404d9a10 in function 0x1404d9a10..0x1404d9b4a (size 314)`.
     If the output differs, STOP, paste the actual output in
     `notes/kick-log.md`, and make no `targets.txt` edit.
  3. Overwrite `targets.txt` with exactly these two lines:
     ```
     @out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3b.c
     0x1404d9a10
     ```
     Run `dev\ghidra-decomp.cmd` from the game folder with no arguments
     (`addr=` args are ignored) → expect
     `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3b.c`.
     If the count is not 1, STOP and record the actual line; do not add
     another VA.
  4. Read `kick5e3b.c` from the function entry and stop at whichever
     comes first: first logging call, first branch toward a
     send/disconnect, or function end/return/forward call. Under
     `## Task 5e-3b — 0x1404d9a10`, record four lines, quoting decompile
     code verbatim for each value:
     - `SCANNED:` every list/object field read or compared before the stop
       point — param name as decompiled, offset, compared-value
       expression. Offsets from the decompile only; do not copy offsets
       from the probe-run-5 `KICKCODE` hex.
     - `PASSED:` the adapter call made (target name/VA as decompiled) and
       each argument expression — specifically which object is passed as
       the message object, and which fields feed the `0x1404da210`
       `param_3` getter results (`+0x00`, `+0x08`, `+0x10`) if that call
       is made. If an expression is indirect, quote it exactly and write
       `unresolved: <expression>`; do not guess.
     - `STOP-POINT:` the logging call name/string, or the branch condition
       (field, operator, constants), or the exact quoted line showing
       end/forward with no branch.
     - `CLASS:` exactly one word on its own line — `DECISION-CANDIDATE`
       (the stop-point branch condition reads a field from `SCANNED:`) or
       `GENERIC-DISPATCHER` (no such branch before forward/return).
  5. Preserve and commit, from `D:\aoe2lan-repo`:
     `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3b.c" notes/kick-decomp/kick5e3b.c`;
     `git add notes/kick-decomp/kick5e3b.c notes/kick-log.md PLAN-KICK.md`;
     `git commit -m "kick: task 5e-3b - decompile 0x1404d9a10 to first branch"`;
     `git push`. Do NOT run `sync.cmd` (5c proof: it copies stale
     game-folder lanhook sources over the repo).
  6. STOP. Do not decompile the next frames (`0x140f14660`, `0x140f00f40`,
     `0x140a1c5b0`), do not run `find_callers.py`, do not start the game,
     do not edit code or replies (guardrail unchanged: `race_ids` /
     `statGroup_ids` stay untouched). If `CLASS:` is
     `GENERIC-DISPATCHER`, the next planner step — not this task — is
     static `find_callers.py` on the adapter cluster (`0x1404da190`,
     `0x1404da210`, `0x1404da2a0`, `0x1404da360`, `0x1404d9da0`) instead of
     further stack walking.
- **Gotchas:** (1) Duplicate decompile — `0x1404da210` was decompiled
  twice (`kickda360.c` + `kick5e3.c`); step 1 plus the single VA in step 3
  prevent a repeat for `0x1404d9a10`. Overwriting `targets.txt` is
  intended: it currently holds the 5e-3 batch and `kick5e3.c` is already
  preserved in the repo. (2) Reading past the stop point — the function
  is 314 bytes, so recording beyond the first branch/forward turns this
  into the stack-walking loop 5e-3 stopped to avoid; the `STOP-POINT:`
  and `CLASS:` lines are the evidence. (3) `KICKCODE` hex is raw bytes,
  not decompiled fields; every offset in `SCANNED:` must come from a
  quoted `kick5e3b.c` line.
- **Tests required:** none (analysis only; no code changed). No build, no
  `srvclient.py`, no game run.
- **Done when:**
  - `grep -n "1404d9a10" notes/kick-decomp/kick5e3b.c` → at least the
    header line for `0x1404d9a10`.
  - `grep -n "SCANNED:\|PASSED:\|STOP-POINT:\|CLASS:" notes/kick-log.md`
    → four lines in the 5e-3b section, `CLASS:` value exactly
    `DECISION-CANDIDATE` or `GENERIC-DISPATCHER`.
  - `git status --short` → empty after the step-5 commit and push.
  - No `VERDICT2:` line written (5e-4 owns it; it needs a writer and an
    origin, neither of which this task establishes).
- **Proof:** 2026-12-10, planner-verified at checkpoint review:
  four record lines at `notes/kick-log.md:1594-1597` (`CLASS:
  GENERIC-DISPATCHER`); `notes/kick-decomp/kick5e3b.c` md5
  `d0d63be6e036194911d403371075f8a5`, byte-identical to the game-folder
  `dev/ghidra-dec/kick5e3b.c`; committed `9cba719`, repo clean and
  pushed (`main...origin/main` 0/0); no `VERDICT2:` line written.
  Gaps (non-blocking): the decompiler `wrote 1 functions` line was not
  pasted into the log, and `pdata_bounds.py 0x1404d9a10` actually
  prints `VA 0x1404d9a10 in function 0x1404d9a10..0x1404d9b4a (size 314)  CLEAN-CHECK: gametext.bin offset 0x4d8a10 len 314`
  (extra suffix vs. the expected line in step 2). Executor correction
  to the STOP-POINT reason is in the checkpoint review below.

- [x] Checkpoint: planner reads `SCANNED:` / `PASSED:` / `STOP-POINT:` /
  `CLASS:` before any `find_callers.py`, decompile, or 5e-4 work.
  REVIEWED 2026-12-10 — ticked with corrections:
  - `SCANNED:`/`PASSED:` agree with `notes/kick-decomp/kick5e3b.c`
    (mgr list `+0x1880` -> `+0x70`/`+0x78`, step 2 qwords, entry
    `+0x198 == param_4`, forward `(**(*param_1 + 0x50))(param_1,
    lVar6, param_2, param_3, lVar9, uVar10)` with `lVar9` = lock
    object `g+0xda8`, `uVar10 = 0`); one omission: the default object
    when `param_4 == -1` is `func_0x000140539520(*(g + 0x1870))`,
    not a bare dereference.
  - STOP-POINT correction: the executor left `FUN_1402c62a0(lVar6)`
    unresolved, but it is already preserved at
    `notes/kick-decomp/kickce280.c`: it is `Session::GetState` —
    reads session `+0x94`, caches it to `+0x90`, returns the current
    state (0 = `STATE_INVALID`, 1 = `STATE_DISCONNECTED`,
    2 = `STATE_CONNECTING`, 3 = `STATE_CONNECTED`; strings at
    `0x1436799d0/0x1436799e0/0x1436799f8/0x143679a10`, log format
    `Session::GetState - info, session [%lld]'s state` at
    `0x143679a20`). So `0x1404d9a10` is: find the session by
    `param_4` (or default), return 0 without forwarding if session
    == 0 or state == 1 (STATE_DISCONNECTED), else forward. At the
    kick-time send the forward happened, so the session was found
    and state != 1 for that call. `CLASS: GENERIC-DISPATCHER`
    stands; the executor's reason ("no offset-field expression in
    gate") is superseded — the gate reads `+0x94` via the GetState
    callee. Task 5e-3c step 1 records this correction in
    `notes/kick-log.md` (no decompile).
  - The pre-written next step in 5e-3b step 6 is REJECTED:
    `python notes/find_callers.py 0x1404d9a10 0x1404da190
    0x1404da210 0x1404da2a0 0x1404da360 0x1404d9da0` (run 2026-12-10)
    returns ZERO direct callers for every target except `0x1404d9da0`
    (4 internal sites in the same cluster). These are vtable targets
    (`+0x50`/`+0x58`/`+0x68` slots); `find_callers.py` only finds E8
    direct calls. Do not spend a loop on it.

### Task 5e-3c: Decompile only `0x140f14660`, read to first branch (analysis only)

- [x] Status: done (decompiled only `0x140f14660` to first logging call, `CLASS: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3c — 0x140f14660`, stop per plan)
- **Depends on:** Task 5e-3b checkpoint review directly above (ticked
  2026-12-10). `FUN_1402c62a0` = `Session::GetState` is resolved from
  the preserved `notes/kick-decomp/kickce280.c` — do not re-derive it
  and do not decompile it again.
- **Facts already established — do not re-derive:**
  - Probe run 5 frame `+0xf14948` (after `call r10`) sits in function
    `0x140f14660..0x140f14a1d` (957 bytes; planner-verified
    2026-12-10: `python notes/pdata_bounds.py 0x140f14660` prints
    `VA 0x140f14660 in function 0x140f14660..0x140f14a1d (size 957)  CLEAN-CHECK: gametext.bin offset 0xf13660 len 957`).
    It is the next live return above `0x1404d9a10` (frame `+0x4d9b11`).
  - `0x140f14660` prints ENCRYPTED (`clean_check.py`): analysis only,
    no patch is authorised by this task (Arxan rule in Context).
  - Not preserved as of 2026-12-10: `grep -rn "140f14660"
    notes/kick-decomp/` and the game-folder `dev/ghidra-dec/kick*.c`
    are empty. Step 1 re-checks this before any decompile.
- **Files (exact; nothing else):**
  1. `D:\aoe2lan-repo\notes\kick-log.md` (append: GetState correction
     under the 5e-3b section, then section `## Task 5e-3c — 0x140f14660`)
  2. `D:\Age of Empires II Definitive Edition\dev\ghidra-scripts\targets.txt`
     (edit: overwrite, step 3)
  3. `D:\Age of Empires II Definitive Edition\dev\ghidra-dec\kick5e3c.c`
     (create, by decompiler only)
  4. `D:\aoe2lan-repo\notes\kick-decomp\kick5e3c.c`
     (create: byte-identical copy of 3)
  5. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit `dev\lanhook\*.c`, any server reply, `kick5e3b.c`, or
  `kickce280.c`.
- **What to do:**
  1. From `D:\aoe2lan-repo`, first append these three lines verbatim
     under the `## Task 5e-3b — 0x1404d9a10` section in
     `notes/kick-log.md`, under a new subheading
     `### Checkpoint review correction (Task 5e-3c step 1)`:
     - `GETSTATE: FUN_1402c62a0 (preserved notes/kick-decomp/kickce280.c) is Session::GetState: reads session+0x94, caches to +0x90, returns current state (0=STATE_INVALID, 1=STATE_DISCONNECTED, 2=STATE_CONNECTING, 3=STATE_CONNECTED).`
     - `GATE: 0x1404d9a10 returns 0 (no forward) if session==0 or GetState(session)==1; else forwards via param_1 vtable+0x50. At the kick-time send the forward happened, so session was found and state != 1 for that call.`
     - `CLASS-CORRECTION: GENERIC-DISPATCHER stands; executor reason "no offset-field expression in gate" is superseded — gate reads +0x94 via the GetState callee.`
     Then check preserved files: `grep -rn "140f14660" notes/kick-decomp/ "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c`
     Expected: no match. If a match appears: STOP decompiling, name
     the file and line in `notes/kick-log.md`, use that copy for
     step 4, and skip steps 2–3.
  2. Confirm bounds, from the game folder:
     `python notes/pdata_bounds.py 0x140f14660` → expect exactly
     `VA 0x140f14660 in function 0x140f14660..0x140f14a1d (size 957)  CLEAN-CHECK: gametext.bin offset 0xf13660 len 957`.
     If the output differs, STOP, paste the actual output in
     `notes/kick-log.md`, and make no `targets.txt` edit.
  3. Overwrite `targets.txt` with exactly these two lines:
     ```
     @out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3c.c
     0x140f14660
     ```
     Run `dev\ghidra-decomp.cmd` from the game folder with no arguments
     (`addr=` args are ignored) → expect
     `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3c.c`.
     If the count is not 1, STOP and record the actual line; do not add
     another VA.
  4. Read the step-3 output (or the preserved copy from step 1) from
     the function entry and stop at whichever comes first: first
     logging call, first branch toward a send/disconnect, or function
     end/return/forward call. Under `## Task 5e-3c — 0x140f14660`,
     record four lines, quoting decompile code verbatim for each value:
     - `SCANNED:` every list/object field read or compared before the
       stop point — param name as decompiled, offset, compared-value
       expression. Offsets from the decompile only; do not copy
       offsets from the probe-run-5 `KICKCODE` hex.
     - `PASSED:` the adapter call made (target name/VA as decompiled)
       and each argument expression — specifically which object is
       passed as the message object, and which fields feed the
       `0x1404da210` `param_3` getter results (`+0x00`, `+0x08`,
       `+0x10`) if that call is made. If an expression is indirect,
       quote it exactly and write `unresolved: <expression>` —
       EXCEPT: before writing `unresolved:` for any callee, run
       `grep -rn "<callee VA hex without 0x>" notes/kick-decomp/`;
       if a preserved decompile exists, quote its identity and the
       fields it reads instead (lesson from the missed GetState in
       5e-3b). Do not guess.
     - `STOP-POINT:` the logging call name/string, or the branch
       condition (field, operator, constants, including a callee
       name whose preserved decompile reads the field), or the exact
       quoted line showing end/forward with no branch.
     - `CLASS:` exactly one word on its own line —
       `DECISION-CANDIDATE` (the stop-point branch reads a packet,
       message, or session-input field — directly or via a preserved
       callee — other than found/not-found and connected-state
       pass-through guards) or `GENERIC-DISPATCHER` (forward/return
       with only those guards, as in `0x1404d9a10`).
  5. Preserve and commit, from `D:\aoe2lan-repo`:
     `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3c.c" notes/kick-decomp/kick5e3c.c`
     (skip this `cp` only if step 1 found a preserved copy);
     `git add notes/kick-decomp/kick5e3c.c notes/kick-log.md PLAN-KICK.md`
     (omit the kick5e3c.c path if skipped);
     `git commit -m "kick: task 5e-3c - decompile 0x140f14660 to first branch"`;
     `git push`. Do NOT run `sync.cmd` (5c proof: it copies stale
     game-folder lanhook sources over the repo).
  6. STOP. Do not decompile the next frames (`0x140f00f40`,
     `0x140a1c5b0`), do not run `find_callers.py` on the adapter
     cluster (checkpoint review above: zero direct callers, vtable
     targets), do not start the game, do not edit code or replies
     (guardrail unchanged: `race_ids` / `statGroup_ids` stay
     untouched). If `CLASS:` is `GENERIC-DISPATCHER`, the next step
     is a planner decision at the checkpoint below — not this task.
- **Gotchas:** (1) Re-decompiling a preserved callee — `FUN_1402c62a0`
  was missed in 5e-3b because the preserved-file check only searched
  for the target VA; step 4's per-callee grep prevents a repeat.
  Overwriting `targets.txt` is intended: it currently holds the
  5e-3b batch and `kick5e3b.c` is already preserved in the repo.
  (2) Reading past the stop point — the function is 957 bytes;
  recording beyond the first branch/forward turns this into the
  stack-walking loop 5e-3 stopped to avoid; the `STOP-POINT:` and
  `CLASS:` lines are the evidence. (3) `KICKCODE` hex is raw bytes,
  not decompiled fields; every offset in `SCANNED:` must come from a
  quoted decompile line.
- **Tests required:** none (analysis only; no code changed). No build,
  no `srvclient.py`, no game run.
- **Done when:**
  - Step 1's three correction lines are in `notes/kick-log.md`.
  - `grep -n "140f14660" notes/kick-decomp/kick5e3c.c` → at least the
    header line for `0x140f14660` (or the step-1 preserved-copy path
    recorded instead).
  - `grep -n "SCANNED:\|PASSED:\|STOP-POINT:\|CLASS:" notes/kick-log.md`
    → four new lines in the `## Task 5e-3c — 0x140f14660` section,
    `CLASS:` value exactly `DECISION-CANDIDATE` or
    `GENERIC-DISPATCHER`.
  - `git status --short` → empty after the step-5 commit and push.
  - No `VERDICT2:` line written (5e-4 owns it; it needs a writer and
    an origin, neither of which this task establishes).
- **Proof:** 2026-12-10, analysis only (no tests required by plan; no build, no `srvclient.py`, no game run). `pdata_bounds.py 0x140f14660` -> `VA 0x140f14660 in function 0x140f14660..0x140f14a1d (size 957)  CLEAN-CHECK: gametext.bin offset 0xf13660 len 957`; decompiler -> `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3c.c`; three correction lines at `notes/kick-log.md:1600-1602` (`GETSTATE:`/`GATE:`/`CLASS-CORRECTION:` under `### Checkpoint review correction (Task 5e-3c step 1)`); four record lines at `notes/kick-log.md:1606-1609` (`SCANNED:`/`PASSED:`/`STOP-POINT:`/`CLASS: GENERIC-DISPATCHER` in `## Task 5e-3c — 0x140f14660`); preserved copy `notes/kick-decomp/kick5e3c.c` md5 `ae166d8f14a418c3bbbd0980df92759c`, byte-identical to game-folder `dev/ghidra-dec/kick5e3c.c`; commit hash: this commit (`kick: task 5e-3c - decompile 0x140f14660 to first branch`, reported in executor reply). No `VERDICT2:` line written; checkpoint after 5e-3c not ticked.

- [x] Checkpoint: planner reads `SCANNED:` / `PASSED:` / `STOP-POINT:` /
  `CLASS:` for `0x140f14660` before any further decompile,
  `find_callers.py`, or 5e-4 work.
  REVIEWED 2026-12-10 — ticked with corrections:
  - Done-when met: correction lines at `notes/kick-log.md:1600-1602`,
    four record lines at `1606-1609`, `kick5e3c.c` md5
    `ae166d8f14a418c3bbbd0980df92759c` byte-identical in both trees,
    committed `138227b`, repo clean/pushed, Proof filled (actual
    `pdata_bounds` + `wrote 1 functions` lines), no `VERDICT2:`.
  - `CLASS: GENERIC-DISPATCHER` is NOT established for the whole
    function: the stop-point was the unconditional entry trace
    `FUN_140f19210(&UNK_143264280,0,&UNK_143285480,(int)*param_3);`
    reached before any branch/forward, exactly as the literal
    stop rule instructed. Planner decoding of the format strings
    (`.rdata`, checkpoint read only): sink `0x143264280` = `Network`;
    entry `0x143285480` =
    `TComm_Provider_RL::SendP2PPacketRawMemCopy PKT=%d/%s (%u bytes) -> %lu`;
    `0x1432854c8` = `... NULL station %lld` (param_2 == -1);
    `0x143285508` = `... SendBroadcast()` (param_2 == -3);
    `0x143285550` = `... SendMessage(station=%lld) -> %d` (other
    stations). So `0x140f14660` is
    `TComm_Provider_RL::SendP2PPacketRawMemCopy`: param_2 = station
    id, param_3 = packet data, param_4 = length, param_6 = flag.
    `func_0x000140e31090` has no pdata entry (leaf/thunk; type-name
    lookup by the `*param_3` byte per the `%d/%s` format — inference
    from the format string, not a decompile). `PASSED:` is
    unanswered. Task 5e-3d finishes the routing record from the
    preserved file; the stop rule there ignores unconditional
    `FUN_140f19210` trace calls.
  - Chain above verified (planner run 2026-12-10):
    `find_callers.py 0x140f14660 0x140f144c0 0x140f34e30` ->
    direct callers of `0x140f14660` at `0x140f011a0` and
    `0x140f013af`, both inside `0x140f00f40` (probe-run-5 frame
    `+0xf011a5` is the return from site `0x140f011a0`); sole caller
    of `0x140f144c0` is inside `0x140f14660` (`0x140f149be`);
    `0x140f34e30` callers `0x140f147ec` (inside `0x140f14660`) +
    `0x140f14a5c`/`0x140f14b4b` (next function). Neither
    `0x140f144c0` nor `0x140f34e30` is preserved elsewhere
    (grep of `notes/kick-decomp/` + game-folder `kick*.c` empty
    outside `kick5e3c.c`). The next decompile after 5e-3d is
    `0x140f00f40` focused on call site `0x140f011a0` — planner
    writes that task at the 5e-3d checkpoint, not this task.

### Task 5e-3d: Finish the `0x140f14660` routing record from the preserved decompile (analysis only, no new decompile)

- [x] Status: done (routing record from preserved `kick5e3c.c` only, `CLASS2: GENERIC-ROUTER` in `notes/kick-log.md` `## Task 5e-3d — 0x140f14660 routing`, stop per plan)
- **Depends on:** Task 5e-3c checkpoint review directly above (ticked
  2026-12-10). The whole function is already preserved at
  `notes/kick-decomp/kick5e3c.c` (133 lines) — read that file only.
  Do not run the decompiler, do not edit `targets.txt`, do not
  decompile any callee (`0x140f144c0`, `0x140f34e30`, `0x140f006f0`,
  `0x140f01250`, `func_0x000140e31090`) in this task.
- **Facts already established — do not re-derive:**
  - `0x140f14660` = `TComm_Provider_RL::SendP2PPacketRawMemCopy`
    (format strings decoded in the checkpoint review above):
    param_2 = station id, param_3 = packet data, param_4 = length,
    param_6 = flag byte. The 5e-3c stop at the entry trace log
    answered none of the routing questions below.
  - Unconditional `FUN_140f19210` trace calls are NOT stop points
    in this task (that stop rule is what ended 5e-3c early).
- **Files (exact; nothing else):**
  1. `D:\aoe2lan-repo\notes\kick-log.md` (append: section
     `## Task 5e-3d — 0x140f14660 routing`)
  2. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit any `*.c`, `targets.txt`, or server reply.
- **What to do:**
  1. Read `notes/kick-decomp/kick5e3c.c` in full. Under
     `## Task 5e-3d — 0x140f14660 routing`, record these five lines,
     quoting the decompile verbatim for every value (line numbers
     below are from the preserved file at `138227b`; if a line
     differs, quote what is actually there and note the difference):
     - `STATION-BRANCH:` the condition `if (1 < param_2 + 3U)` and
       what each param_2 class does — param_2 == -1 (log at
       `0x1432854c8`), param_2 == -2 (`code_r0x000140f1479c` path,
       vtable `+0x20` call), param_2 == -3 (log at `0x143285508`,
       `SendBroadcast()`), param_2 >= 0 (lookup path). Quote each
       condition/call exactly as decompiled.
     - `LOOKUP-DROP:` the station lookup `iVar3 =
       (**(code **)(*plVar4 + 0x30))(plVar4,param_2,&lStack_148);`
       (plVar4 from singleton `func_0x0001402ab8a0()` via vtable
       `+0x108`) and the drop path: quote `uStack_198 = iVar3 == 0;`
       and the `goto code_r0x000140f1479c` vs the cleanup-and-return
       path (`FUN_1402a9210`/`FUN_1402a9ba0`/`FUN_1402a9650` then
       `goto code_r0x000140f149fa`). State in one clause which
       iVar3 value drops the send.
     - `MSG-BUILD:` quote `FUN_140f34e30(&uStack_170,param_3,param_4,1);`
       and `lVar5 = (**(code **)(*plVar4 + 0x40))(plVar4);` —
       unresolved: the identities of `FUN_140f34e30` and of the
       `+0x108`/`+0x40` singleton call (grep `140f34e30` in
       `notes/kick-decomp/` first; expected: only `kick5e3c.c`).
       Do not guess what lVar5 is, except quoting the later
       comparison it feeds (next line).
     - `SELF-OR-FORWARD:` quote `if (lStack_148 == lVar5)` and the
       forward at `code_r0x000140f14895`: `lVar7 =
       func_0x000140f006f0(param_1[0x58a],plVar4);`,
       `pcVar1 = *(code **)(*param_1 + 0x178);`, `uVar6 =
       func_0x000140f01250(lVar7);`, `(*pcVar1)(param_1,uVar6,
       param_3,param_4);`. Then quote the else path: the
       singleton vtable `+0x18` call with `&uStack_170` and
       `lStack_148`, the log at `0x143285550`, and
       `if (bVar2 != 0) goto code_r0x000140f14996;` — state which
       bVar2 value falls through to cleanup-and-return.
     - `TAIL-GATE:` quote the `code_r0x000140f14996` condition
       `((param_6 != '\0') && (*(int *)(lRam00000001443552b8 + 0xa8) != 2)) && (lVar5 != -1)`
       and the call `FUN_140f144c0(param_1,&uStack_170);` it gates.
       unresolved: identity of `FUN_140f144c0` and of the
       `lRam00000001443552b8 + 0xa8` field (grep `140f144c0` in
       `notes/kick-decomp/` first; expected: only `kick5e3c.c`).
  2. Add one final line under the same section:
     `CLASS2: <one word> — <one sentence naming the branch>` where
     the word is `GENERIC-ROUTER` if every branch above is station
     routing, lookup-failure drop, self-check, or a pass-through
     guard (no branch reads the packet data bytes `*param_3`, the
     length param_4, or the flag param_6 except the TAIL-GATE
     param_6 guard quoted above), or `DECISION-CANDIDATE` if any
     branch does read packet data/length/flag values beyond that
     guard. Quote the deciding expression in the sentence.
  3. Fill this task's **Proof** in `PLAN-KICK.md` (the five record
     lines, the CLASS2 line, `git status --short` result), tick
     this task's Status, then commit ONLY the two Files:
     `git add notes/kick-log.md PLAN-KICK.md`;
     `git commit -m "kick: task 5e-3d - 0x140f14660 routing record from preserved decompile"`;
     `git push`. Do NOT run `sync.cmd`.
  4. STOP. Do not decompile `0x140f00f40` (next task is planner-
     written at the checkpoint below), do not decompile any callee
     named above, do not start the game, do not edit code or
     replies (`race_ids` / `statGroup_ids` stay untouched), do not
     write any `VERDICT2:` line, do not tick the checkpoint below.
- **Gotchas:** (1) The entry trace and the three later
  `FUN_140f19210` logs (formats `0x1432854c8`/`0x143285508`/
  `0x143285550`) are routing traces, not decisions — quote them
  only where the five record lines ask. (2) Ghidra types here are
  unreliable (`param_3` as `char *`, `plVar4` casts,
  `lRam00000001443552b8`): quote expressions exactly and mark
  identities `unresolved:` instead of inventing names. (3) The
  `goto` labels (`code_r0x000140f1479c`, `code_r0x000140f14895`,
  `code_r0x000140f14996`, `code_r0x000140f149fa`) are the control
  flow — follow them, do not read the file as straight-line code.
- **Tests required:** none (analysis only; no code changed, no new
  decompile). No build, no `srvclient.py`, no game run.
- **Done when:**
  - `grep -n "STATION-BRANCH:\|LOOKUP-DROP:\|MSG-BUILD:\|SELF-OR-FORWARD:\|TAIL-GATE:\|CLASS2:" notes/kick-log.md`
    → six lines in the `## Task 5e-3d — 0x140f14660 routing`
    section, each quoting decompile verbatim.
  - `git status --short` → empty after the step-3 commit and push.
  - No `VERDICT2:` line written; checkpoint below not ticked.
- **Proof:** 2026-12-10, analysis only (no tests required by plan; no new decompile, no build, no `srvclient.py`, no game run, `targets.txt` and every `*.c` untouched). Read `notes/kick-decomp/kick5e3c.c` in full; before writing `unresolved:`, `grep -rn "140f34e30" notes/kick-decomp/` -> only `kick5e3c.c:76` and `grep -rn "140f144c0" notes/kick-decomp/` -> only `kick5e3c.c:85`, as expected. Six record lines at `notes/kick-log.md:1612-1617` (`STATION-BRANCH:`/`LOOKUP-DROP:`/`MSG-BUILD:`/`SELF-OR-FORWARD:`/`TAIL-GATE:`/`CLASS2: GENERIC-ROUTER` in `## Task 5e-3d — 0x140f14660 routing`), each quoting the preserved decompile verbatim (every quoted expression re-checked as a substring of `kick5e3c.c`). `grep -n "STATION-BRANCH:\|LOOKUP-DROP:\|MSG-BUILD:\|SELF-OR-FORWARD:\|TAIL-GATE:\|CLASS2:" notes/kick-log.md` -> the six lines above. `git status --short` -> empty after this commit and push; commit hash: this commit (`kick: task 5e-3d - 0x140f14660 routing record from preserved decompile`, reported in executor reply). No `VERDICT2:` line written; checkpoint below not ticked.

- [x] Checkpoint: planner reads the five routing lines + `CLASS2:`
  before writing the `0x140f00f40` decompile task (call site
  `0x140f011a0`) or any 5e-4 work.
  REVIEWED 2026-12-10 — ticked with corrections:
  - Five lines + `CLASS2:` verified verbatim against
    `notes/kick-decomp/kick5e3c.c` (`notes/kick-log.md:1612-1617`;
    grep citations `kick5e3c.c:76`/`85` exact; committed `3d2b585`,
    repo clean/pushed, Proof filled, no `VERDICT2:`). Routing pinned:
    station classes in `if (1 < param_2 + 3U)` (-1 = NULL-station
    log + drop, -2 = singleton vtable `+0x20` + tail gate,
    -3 = `SendBroadcast()` log then forward block, >= 0 = lookup);
    lookup drop on `iVar3 != 0`; self-check `lStack_148 == lVar5`
    -> forward `(*pcVar1)(param_1,uVar6,param_3,param_4)` via
    `*param_1 + 0x178`; remote else-path vtable `+0x18` send with
    drop on `bVar2 == 0`; TAIL-GATE `param_6` + global `+0xa8 != 2`
    + `lVar5 != -1` gating `FUN_140f144c0`. `CLASS2: GENERIC-ROUTER`
    stands per its definition (no branch reads `*param_3`/`param_4`).
  - Minor omission (non-blocking): `SELF-OR-FORWARD` omits the
    else-path intermediate singleton vtable `+0x28` call
    `(plVar4,lStack_148,auStack_c8)` before the `+0x18` send.
    It does not affect `CLASS2`.
  - Correction to the 5e-3c checkpoint review / Status wording:
    the second direct caller site of `0x140f14660`, `0x140f013af`,
    is NOT inside `0x140f00f40`. Planner-verified 2026-12-10:
    `pdata_bounds.py 0x140f013af` -> function
    `0x140f01390..0x140f013b9 (size 41)` (tiny wrapper function;
    not probe-live, do not decompile it in 5e-3e).
    `pdata_bounds.py 0x140f011a0` -> inside
    `0x140f00f40..0x140f011f4 (size 692)`, and probe-run-5 frame
    `+0xf011a5` is the return from that call.
    `0x140f00f40` prints ENCRYPTED and is not preserved in either
    tree (grep empty). Task 5e-3e below decompiles only it, read
    to that call site.

### Task 5e-3e: Decompile only `0x140f00f40`, read to call site `0x140f011a0` (analysis only)

- [x] Status: done (decompiled only `0x140f00f40` to the `FUN_140f14660` call, `CLASS3: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3e — 0x140f00f40`, stop per plan)
- **Depends on:** Task 5e-3d checkpoint review directly above (ticked
  2026-12-10). `0x140f14660` routing is pinned there
  (`CLASS2: GENERIC-ROUTER`): param_1 = provider object, param_2 =
  station id, param_3 = packet data, param_4 = length, param_5 =
  (unexamined), param_6 = flag byte. Do not re-derive that here.
- **Facts already established — do not re-derive:**
  - Probe run 5 frame `+0xf011a5` is the return address after the
    5-byte E8 call at `0x140f011a0` inside `0x140f00f40` to
    `0x140f14660` (`TComm_Provider_RL::SendP2PPacketRawMemCopy`).
    Planner-verified 2026-12-10:
    `python notes/pdata_bounds.py 0x140f00f40` and
    `python notes/pdata_bounds.py 0x140f011a0` both print
    `VA <arg> in function 0x140f00f40..0x140f011f4 (size 692)  CLEAN-CHECK: gametext.bin offset 0xefff40 len 692`.
  - The other direct caller site of `0x140f14660`, `0x140f013af`,
    belongs to the 41-byte wrapper `0x140f01390..0x140f013b9`, NOT
    to `0x140f00f40` (see checkpoint review above). It is not
    probe-live: do not decompile it in this task.
  - `0x140f00f40` prints ENCRYPTED (`clean_check.py`): analysis
    only, no patch authorised (Arxan rule in Context). Not
    preserved as of 2026-12-10 (grep of `notes/kick-decomp/` +
    game-folder `dev/ghidra-dec/kick*.c` empty); step 1 re-checks.
  - Unconditional `FUN_140f19210` trace logs are NOT stop points
    in this task (5e-3c lesson) — read past them to the call.
- **Files (exact; nothing else):**
  1. `D:\Age of Empires II Definitive Edition\dev\ghidra-scripts\targets.txt`
     (edit: overwrite, step 3)
  2. `D:\Age of Empires II Definitive Edition\dev\ghidra-dec\kick5e3e.c`
     (create, by decompiler only)
  3. `D:\aoe2lan-repo\notes\kick-decomp\kick5e3e.c`
     (create: byte-identical copy of 2)
  4. `D:\aoe2lan-repo\notes\kick-log.md` (append: section
     `## Task 5e-3e — 0x140f00f40`)
  5. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit `dev\lanhook\*.c`, any server reply, `kick5e3c.c`.
- **What to do:**
  1. Check preserved files first, from `D:\aoe2lan-repo`:
     `grep -rn "140f00f40" notes/kick-decomp/ "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c`
     Expected: no match. If a match appears: STOP decompiling, name
     the file and line in `notes/kick-log.md`, use that copy for
     step 4, and skip steps 2–3.
  2. Confirm bounds, from the game folder, run BOTH:
     `python notes/pdata_bounds.py 0x140f00f40` and
     `python notes/pdata_bounds.py 0x140f011a0` → each prints its
     `VA <arg> in function 0x140f00f40..0x140f011f4 (size 692)  CLEAN-CHECK: gametext.bin offset 0xefff40 len 692`
     line (arg echoed per command). If either output differs,
     STOP, paste both actual outputs in `notes/kick-log.md`, and
     make no `targets.txt` edit.
  3. Overwrite `targets.txt` with exactly these two lines:
     ```
     @out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3e.c
     0x140f00f40
     ```
     Run `dev\ghidra-decomp.cmd` from the game folder with no
     arguments (`addr=` args are ignored) → expect
     `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3e.c`.
     If the count is not 1, STOP and record the actual line; do
     not add another VA.
  4. Read the decompile from the function entry and STOP RECORDING
     at the `FUN_140f14660(...)` call (the `0x140f011a0` site;
     exactly one such call is expected inside this function — if
     the decompile shows two, record both labelled `CALL-A:` /
     `CALL-B:` in decompile order, stop recording at the first,
     and write `unresolved: which call is site 0x140f011a0`).
     Do not record anything past that call. Under
     `## Task 5e-3e — 0x140f00f40`, record four lines, quoting
     decompile code verbatim for each value:
     - `SCANNED:` every object/list field read or compared before
       the stop point — param name as decompiled, offset,
       compared-value expression. Offsets from the decompile
       only, not from probe-run-5 `KICKCODE` hex.
     - `CALLARGS:` the `FUN_140f14660(...)` call quoted verbatim
       with every argument expression in decompiled order;
       separately name which quoted expression fills arg2
       (station), arg3 (data), arg4 (length), arg6 (flag) by
       position — if the decompile shows a different arg count,
       quote all of them and write
       `unresolved: arg position mapping`. For any indirect/
       unresolved expression or callee, first grep
       `notes/kick-decomp/` for its VA; if preserved, quote its
       identity/fields instead of `unresolved:`.
     - `PREBRANCH:` the last branch condition before the call that
       guards reaching it (field, operator, constants, including
       a callee whose preserved decompile reads the field),
       quoted verbatim; OR, if the call is unconditional in its
       block, `PREBRANCH: none` plus the three preceding code
       lines quoted verbatim. Trace (`FUN_140f19210`) calls do
       not count as branches — skip over them while reading.
     - `CLASS3:` one word — `DECISION-CANDIDATE` (PREBRANCH reads
       a packet, message, or session-input field other than
       found/not-found and connected-state pass-through guards)
       or `GENERIC-DISPATCHER` (call unconditional, or PREBRANCH
       is only such a guard) — followed by ` — ` and the deciding
       expression quoted verbatim.
  5. Preserve and commit, from `D:\aoe2lan-repo`:
     `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3e.c" notes/kick-decomp/kick5e3e.c`
     (skip only if step 1 found a preserved copy);
     `git add notes/kick-decomp/kick5e3e.c notes/kick-log.md PLAN-KICK.md`
     (omit the kick5e3e.c path if skipped);
     `git commit -m "kick: task 5e-3e - decompile 0x140f00f40 to call site 0x140f011a0"`;
     `git push`. Do NOT run `sync.cmd` (5c proof: stale-copy clobber).
  6. STOP. Do not decompile the 41-byte wrapper `0x140f01390`, any
     callee of `0x140f00f40`, or the next frame above it; do not
     start the game; do not edit code or replies (`race_ids` /
     `statGroup_ids` stay untouched); do not write `VERDICT2:`;
     do not tick the checkpoint below.
- **Gotchas:** (1) Two `FUN_140f14660` call sites exist in the
  binary but only `0x140f011a0` is in this function — the decompile
  of `0x140f00f40` must not be confused with the wrapper at
  `0x140f01390`; step 2's second `pdata_bounds` run is the check.
  (2) Reading past the call or stopping at entry trace logs
  repeats the 5e-3c error in opposite directions: record only
  up to the call, and do not stop at `FUN_140f19210` traces.
  (3) `KICKCODE` hex is raw bytes, not fields; Ghidra types are
  unreliable — quote expressions exactly, mark identities
  `unresolved:` after the preserved-file grep.
- **Tests required:** none (analysis only; no code changed). No
  build, no `srvclient.py`, no game run.
- **Done when:**
  - `grep -n "140f00f40" notes/kick-decomp/kick5e3e.c` → at least
    the header line (or step-1 preserved path recorded instead).
  - `grep -n "SCANNED:\|CALLARGS:\|PREBRANCH:\|CLASS3:" notes/kick-log.md`
    → four new lines in `## Task 5e-3e — 0x140f00f40`, `CLASS3:`
    value exactly `DECISION-CANDIDATE` or `GENERIC-DISPATCHER`.
  - `git status --short` → empty after step-5 commit and push.
  - No `VERDICT2:` line written; checkpoint below not ticked.
- **Proof:** 2026-12-10, analysis only (no tests required by plan; no build, no `srvclient.py`, no game run, no code/reply edits). Step 1 grep `140f00f40` in `notes/kick-decomp/` + game-folder `kick*.c` -> no match (exit 1), so steps 2-3 ran. `python notes/pdata_bounds.py 0x140f00f40` -> `VA 0x140f00f40 in function 0x140f00f40..0x140f011f4 (size 692)  CLEAN-CHECK: gametext.bin offset 0xefff40 len 692`; `python notes/pdata_bounds.py 0x140f011a0` -> `VA 0x140f011a0 in function 0x140f00f40..0x140f011f4 (size 692)  CLEAN-CHECK: gametext.bin offset 0xefff40 len 692`. Decompiler -> `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3e.c`. Exactly one `FUN_140f14660(` call in the decompile (`kick5e3e.c:164`), recorded to that call only, nothing past it recorded. Four record lines at `notes/kick-log.md:1620-1623` (`SCANNED:`/`CALLARGS:`/`PREBRANCH: none`/`CLASS3: GENERIC-DISPATCHER` in `## Task 5e-3e — 0x140f00f40`), every backtick-quoted expression re-checked as a verbatim substring of `kick5e3e.c` (or the `kick5e3c.c:5-6` signature fragments); before `unresolved:` markers, greps for `140943450`/`1409905e0` in `notes/kick-decomp/` found no preserved definition and no `0x<va>` definition header exists there for any pre-call callee (`142d6e2b0`/`1402d7430`/`1402dd1a0`/`1402aa7d0`/`1402dd9f0`/`140943450`/`140a09bb0`/`140a09e50`/`1408fe0a0`/`1402beaf0`). Preserved copy `notes/kick-decomp/kick5e3e.c` md5 `8bbc23da72011672523c94c154a99f54`, byte-identical (`cmp` clean) to the game-folder copy; header at `kick5e3e.c:1`. `git status --short` -> empty after this commit and push; commit hash: this commit (`kick: task 5e-3e - decompile 0x140f00f40 to call site 0x140f011a0`, reported in executor reply). No `VERDICT2:` line written; checkpoint below not ticked.

- [x] Checkpoint: planner reads `SCANNED:` / `CALLARGS:` /
  `PREBRANCH:` / `CLASS3:` for `0x140f00f40` before any further
  decompile (including wrapper `0x140f01390`) or 5e-4 work.
  REVIEWED 2026-12-10 — ticked with corrections:
  - Done-when met: four lines at `notes/kick-log.md:1620-1623`,
    exactly one `FUN_140f14660(` call in the decompile
    (`kick5e3e.c:164`), `kick5e3e.c` md5
    `8bbc23da72011672523c94c154a99f54` byte-identical in both
    trees, committed `1e4a2fc`, repo clean/pushed, Proof filled
    (both `pdata_bounds` lines + `wrote 1 functions`), no
    `VERDICT2:`.
  - Function identity (planner full read of preserved
    `kick5e3e.c`): `0x140f00f40(param_1)` is a flush+serialize
    wrapper. It copies the param_1 buffer (`+0x28` begin /
    `+0x30` end) to a heap allocation, looks up
    `plVar9 = FUN_140943450(func_0x0001409905e0(), 0x1441268f8)`;
    if found, `(*pcVar5)(plVar9, puVar12 + 0x38, &puStack_1080,
    &uStack_1058)` via vtable `+0x18` fills the local object at
    `puStack_1080` (data begin `uStack_1070` / end `uStack_1068`);
    if null, an error object is constructed instead
    (`FUN_140a09bb0(..., 0x2f5)`) and execution still falls
    through. Length `iVar14 = (int)uStack_1068 - (int)uStack_1070`,
    station `*(param_1 + 0x10)`, provider `*(param_1 + 0x68)`,
    then `FUN_140f14660(uVar4, uVar8, uStack_1070, iVar14)`.
    Only 4 args are shown vs the 6-param signature at
    `kick5e3c.c:5-6` — executor correctly left the arg5/arg6
    mapping `unresolved:` (planner: param_5 is unused in the
    `0x140f14660` body; param_6 is its tail-gate flag — mapping
    to caller registers/stack args is not recovered, do not guess).
  - `CLASS3: GENERIC-DISPATCHER` stands, reason refined:
    `PREBRANCH: none` is literal for the call's own block (the
    `*(puVar12 - 8) = &UNK_140f011a5;` line is an EH unwind-state
    store for the call site, which is why the probe frame address
    appears as a label). At function level the only early exit
    before the call is buffer overflow
    (`0x7fffffffffffffff < uVar13` -> `FUN_1402dd1a0()` + crash);
    the empty-buffer branch (`uVar13 == 0`) and the lookup-null
    branch both FALL THROUGH to the send. Minor SCANNED mislabel
    (non-blocking): `puVar10 = *(undefined1 **)(puVar12 + 0x68)`
    sits in the `*(puVar12 + 0x50) != 0` branch, not the
    empty-buffer branch.
  - Callers of the flush (planner `find_callers.py` run
    2026-12-10): direct sites `0x140f01379` in `0x140f01340`
    (70 B; sole direct caller of that wrapper at `0x140f1b650`
    in `0x140f1b4e0..0x140f1b693`), `0x140f1aaf5` in
    `0x140f1a900` (556 B, zero direct callers — vtable method),
    `0x140f1af32` in `0x140f1ae60` (260 B, zero direct callers).
    None preserved in either tree. Stack frames above `+0xf011a5`
    in probe run 5 are stale slots — do not choose the next
    function by stack order. Task 5e-3f decompiles `0x140f1a900`
    (largest flush caller, TComm cluster) to its flush call.

### Task 5e-3f: Decompile only `0x140f1a900`, read to flush call site `0x140f1aaf5` (analysis only)

- [x] Status: done (decompiled only `0x140f1a900` to the `FUN_140f00f40` call, `CLASS4: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3f — 0x140f1a900`, stop per plan)
- **Depends on:** Task 5e-3e checkpoint review directly above (ticked
  2026-12-10). `0x140f00f40(param_1)` is the flush+serialize wrapper
  pinned there: param_1 fields `+0x10` = station, `+0x28/+0x30` =
  buffer begin/end, `+0x68` = provider object. Do not re-derive it.
- **Facts already established — do not re-derive:**
  - Direct call site `0x140f1aaf5` (E8) calls `0x140f00f40` from
    inside `0x140f1a900..0x140f1ab2c` (556 bytes; planner-verified
    2026-12-10 with `pdata_bounds.py 0x140f1a900` and
    `pdata_bounds.py 0x140f1aaf5`, both naming that function;
    site offset `+0x1f5`). `find_callers.py 0x140f1a900` returns
    ZERO direct callers (vtable method) — do not rerun it.
  - Other flush callers, for later loops only — do not touch them
    here: `0x140f1ae60` (site `0x140f1af32`, 260 B, zero direct
    callers), `0x140f01340` (70 B, site `0x140f01379`; sole direct
    caller site `0x140f1b650` in `0x140f1b4e0`), wrapper
    `0x140f01390` (calls `0x140f14660` directly, not the flush).
  - `0x140f1a900` prints ENCRYPTED (`clean_check.py`): analysis
    only, no patch authorised (Arxan rule in Context). Not
    preserved as of 2026-12-10 (grep of `notes/kick-decomp/` +
    game-folder `dev/ghidra-dec/kick*.c` empty); step 1 re-checks.
  - Unconditional `FUN_140f19210` trace logs and EH unwind-state
    stores (`*(puVar12 + -8) = &UNK_...;` pattern from `kick5e3e.c`)
    are NOT stop points or branches in this task.
- **Files (exact; nothing else):**
  1. `D:\Age of Empires II Definitive Edition\dev\ghidra-scripts\targets.txt`
     (edit: overwrite, step 3)
  2. `D:\Age of Empires II Definitive Edition\dev\ghidra-dec\kick5e3f.c`
     (create, by decompiler only)
  3. `D:\aoe2lan-repo\notes\kick-decomp\kick5e3f.c`
     (create: byte-identical copy of 2)
  4. `D:\aoe2lan-repo\notes\kick-log.md` (append: section
     `## Task 5e-3f — 0x140f1a900`)
  5. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit `dev\lanhook\*.c`, any server reply, `kick5e3e.c`.
- **What to do:**
  1. Check preserved files first, from `D:\aoe2lan-repo`:
     `grep -rn "140f1a900" notes/kick-decomp/ "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c`
     Expected: no match. If a match appears: STOP decompiling, name
     the file and line in `notes/kick-log.md`, use that copy for
     step 4, and skip steps 2–3.
  2. Confirm bounds, from the game folder, run BOTH:
     `python notes/pdata_bounds.py 0x140f1a900` and
     `python notes/pdata_bounds.py 0x140f1aaf5` → each prints its
     `VA <arg> in function 0x140f1a900..0x140f1ab2c (size 556)  CLEAN-CHECK: gametext.bin offset 0xf19900 len 556`
     line (arg echoed per command). If either differs, STOP,
     paste both actual outputs in `notes/kick-log.md`, and make
     no `targets.txt` edit.
  3. Overwrite `targets.txt` with exactly these two lines:
     ```
     @out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3f.c
     0x140f1a900
     ```
     Run `dev\ghidra-decomp.cmd` from the game folder with no
     arguments (`addr=` args are ignored) → expect
     `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3f.c`.
     If the count is not 1, STOP and record the actual line; do
     not add another VA.
  4. Read the decompile from the function entry and STOP RECORDING
     at the `FUN_140f00f40(...)` call (expected exactly one inside
     this function — the `0x140f1aaf5` site; if the decompile shows
     two, record both labelled `CALL-A:` / `CALL-B:` in decompile
     order, stop at the first, and write
     `unresolved: which call is site 0x140f1aaf5`). Do not record
     past that call. Under `## Task 5e-3f — 0x140f1a900`, record
     four lines, quoting decompile code verbatim:
     - `SCANNED:` every object/list field read or compared before
       the stop point — param name as decompiled, offset,
       compared-value expression. Offsets from the decompile
       only, not from probe-run-5 `KICKCODE` hex. Skip EH
       unwind-state stores and trace-log calls in this list
       (name the pattern once if present).
     - `CALLARGS:` the `FUN_140f00f40(...)` call quoted verbatim
       with every argument expression in decompiled order, plus
       the verbatim line(s) that produce its argument —
       specifically which object expression is passed (the flush's
       param_1: `this`, `this + <offset>`, or a field read — quote
       it, do not name the C++ type). For any indirect/unresolved
       expression or callee, first grep `notes/kick-decomp/` for
       its VA; if preserved, quote its identity/fields instead
       of `unresolved:`.
     - `PREBRANCH:` the last branch condition before the call that
       guards reaching it (field, operator, constants, including
       a callee whose preserved decompile reads the field),
       quoted verbatim; OR, if the call is unconditional in its
       block, `PREBRANCH: none` plus the three preceding code
       lines quoted verbatim. Trace calls and EH state stores do
       not count as branches — skip over them while reading.
     - `CLASS4:` one word — `DECISION-CANDIDATE` (PREBRANCH reads
       a packet, message, or session-input field other than
       found/not-found and connected-state pass-through guards)
       or `GENERIC-DISPATCHER` (call unconditional, or PREBRANCH
       is only such a guard) — followed by ` — ` and the deciding
       expression quoted verbatim.
  5. Preserve and commit, from `D:\aoe2lan-repo`:
     `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3f.c" notes/kick-decomp/kick5e3f.c`
     (skip only if step 1 found a preserved copy);
     `git add notes/kick-decomp/kick5e3f.c notes/kick-log.md PLAN-KICK.md`
     (omit the kick5e3f.c path if skipped);
     `git commit -m "kick: task 5e-3f - decompile 0x140f1a900 to call site 0x140f1aaf5"`;
     `git push`. Do NOT run `sync.cmd` (5c proof: stale-copy clobber).
  6. STOP. Do not decompile `0x140f1ae60`, `0x140f01340`,
     `0x140f1b4e0`, wrapper `0x140f01390`, or any callee; do not
     start the game; do not edit code or replies (`race_ids` /
     `statGroup_ids` stay untouched); do not write `VERDICT2:`;
     do not tick the checkpoint below.
- **Gotchas:** (1) This function has zero direct callers (vtable
  method) — stack frames above the flush in probe run 5 are stale
  slots; do not use them to pick or justify functions in this
  task, and do not rerun `find_callers.py` on `0x140f1a900`.
  (2) Do not stop at entry trace logs or EH state stores (5e-3c/
  5e-3e lessons), and do not record past the flush call.
  (3) `KICKCODE` hex is raw bytes, not fields; Ghidra types are
  unreliable — quote expressions exactly, mark identities
  `unresolved:` after the preserved-file grep.
- **Tests required:** none (analysis only; no code changed). No
  build, no `srvclient.py`, no game run.
- **Done when:**
  - `grep -n "140f1a900" notes/kick-decomp/kick5e3f.c` → at least
    the header line (or step-1 preserved path recorded instead).
  - `grep -n "SCANNED:\|CALLARGS:\|PREBRANCH:\|CLASS4:" notes/kick-log.md`
    → four new lines in `## Task 5e-3f — 0x140f1a900`, `CLASS4:`
    value exactly `DECISION-CANDIDATE` or `GENERIC-DISPATCHER`.
  - `git status --short` → empty after step-5 commit and push.
  - No `VERDICT2:` line written; checkpoint below not ticked.
- **Proof:** 2026-12-10, analysis only (no tests required by plan; no build, no `srvclient.py`, no game run, no code/reply edits). Step 1 grep `140f1a900` in `notes/kick-decomp/` + game-folder `kick*.c` -> no match (exit 1), so steps 2-3 ran. `python notes/pdata_bounds.py 0x140f1a900` -> `VA 0x140f1a900 in function 0x140f1a900..0x140f1ab2c (size 556)  CLEAN-CHECK: gametext.bin offset 0xf19900 len 556`; `python notes/pdata_bounds.py 0x140f1aaf5` -> `VA 0x140f1aaf5 in function 0x140f1a900..0x140f1ab2c (size 556)  CLEAN-CHECK: gametext.bin offset 0xf19900 len 556`. Decompiler -> `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3f.c`. Exactly one `FUN_140f00f40(` call in the decompile (`kick5e3f.c:127`), recorded to that call only, nothing past it recorded. Four record lines at `notes/kick-log.md:1626-1629` (`SCANNED:`/`CALLARGS:`/`PREBRANCH: none`/`CLASS4: GENERIC-DISPATCHER` in `## Task 5e-3f — 0x140f1a900`), every backtick-quoted decompile expression re-checked as a verbatim substring of `kick5e3f.c` (or the `kick5e3e.c:5` signature fragment); before `unresolved:` markers, greps for `140f00590`/`142d6dc48` in `notes/kick-decomp/` found no preserved definition and no `0x<va>` definition header for those callees. Preserved copy `notes/kick-decomp/kick5e3f.c` md5 `ff6b0c9bfc84e757e977bb0437bd1e6f`, byte-identical (`cmp` clean) to the game-folder copy; header at `kick5e3f.c:1`. `git status --short` -> empty after this commit and push; commit hash: this commit (`kick: task 5e-3f - decompile 0x140f1a900 to call site 0x140f1aaf5`, reported in executor reply). No `VERDICT2:` line written; checkpoint below not ticked.

- [x] Checkpoint: planner reads `SCANNED:` / `CALLARGS:` /
  `PREBRANCH:` / `CLASS4:` for `0x140f1a900` before any further
  decompile (`0x140f1ae60`, `0x140f01340`, `0x140f1b4e0`, wrapper
  `0x140f01390`) or 5e-4 work.
  REVIEWED 2026-12-10 — ticked with corrections:
  - Done-when met: four lines at `notes/kick-log.md:1626-1629`,
    exactly one `FUN_140f00f40(` call in the decompile
    (`kick5e3f.c:127`), `kick5e3f.c` md5
    `ff6b0c9bfc84e757e977bb0437bd1e6f` byte-identical in both
    trees (planner `md5sum` + `cmp` clean 2026-12-10), committed
    `a703f5a`, repo clean/pushed (`main...origin/main` 0/0),
    Proof filled (both `pdata_bounds` lines + `wrote 1 functions`),
    no new `VERDICT2:` line in the 5e-3f section.
  - Function identity (planner full read of preserved
    `kick5e3f.c`; strings decoded from `.rdata` in
    `AoE2DE_s.exe`, checkpoint read only): sink
    `&UNK_143264280` = `Network`, format `&UNK_143285798` =
    `TComm_Provider_RL::connectToGame host=%lld` with arg
    `param_3`. So `0x140f1a900` is
    `TComm_Provider_RL::connectToGame(host)`: param_1 = this
    (provider; vtable `+0x18` call on it, passed as builder
    arg3), param_3 = host id, param_2 = out pointer
    (`*param_2 = 0;` then `*param_2 = puVar4;`,
    `return param_2;`). It allocates 0x90, zero-fills 18 qwords,
    builds obj1 `lVar1 = FUN_140f00590(puStack_68,param_3,param_1);`,
    builds obj2
    `puVar2 = (undefined8 *)FUN_140f00590(puVar2,uVar3,param_1);`
    with `uVar3 = (**(code **)(*param_1 + 0x18))(param_1);`,
    stores obj1/obj2 in a 0x20 node
    (`*puVar4 = &UNK_143284618;` `puVar4[2] = lStack_60;`
    `puVar4[3] = puStack_68;`), stores the node to `*param_2`,
    then flushes ONLY obj1: `FUN_140f00f40(lVar1);`. Obj2 and
    the node are not flushed here.
  - `CLASS4: GENERIC-DISPATCHER` stands, reason refined: the
    call is outside the `if (puVar4 != ...)` block (the executor
    PREBRANCH quote omits the closing `}` line; actual preceding
    lines are `if (...) {`, `func_0x0001409914c0(puVar4);`, `}`,
    `uStack_58 = 1;`). Alloc-null branches set `lVar1 = 0` /
    `puVar2 = 0` and still fall through — no branch guards the
    flush. SCANNED refinement (non-blocking): "no EH
    unwind-state store" holds for the `*(ptr + -8) = &UNK_...`
    pattern, but `uStack_58` (init 0 at entry, set 1 before the
    call) is an EH/state local. Omissions (non-blocking):
    arg-less `func_0x0001409914c0();` / `func_0x0001409914d0();`
    calls in the node fill (`kick5e3f.c:109`/`113`/`116`/`119`)
    were not marked `unresolved:`. Identities of
    `0x1409914c0`/`0x1409914d0`, `FUN_140f00590`,
    `FUN_142d6dc48`, and the param_1 vtable `+0x18` target all
    remain unresolved (planner grep 2026-12-10: `140f00590` only
    at `kick5e3f.c:46`/`77`, `142d6dc48` call sites only, no
    `0x<va>` definition header for any of them).
  - Callers / builder (planner `find_callers.py` runs
    2026-12-10): `0x140f00f40` direct sites unchanged —
    `0x140f01379` in `0x140f01340` (70 B, CLEAN on disk; sole
    direct caller `0x140f1b650` in `0x140f1b4e0..0x140f1b693`,
    435 B), done `0x140f1aaf5` in `0x140f1a900`, remaining
    `0x140f1af32` in `0x140f1ae60` (260 B, zero direct callers).
    `FUN_140f00590` direct sites: `0x140f1a981`/`0x140f1a9f2`
    (in `0x140f1a900`), `0x140f1af0c` (in `0x140f1ae60`),
    `0x140f1b494` (in `0x140f1b420..0x140f1b4c5`), `0x140f1b5bd`
    (in `0x140f1b4e0`) — a shared builder is the flush-arg
    producer in every flush caller checked so far; do not
    decompile it in 5e-3g (a callee chase is a later planner
    decision only if all flush callers classify generic).
    Stack frames above the flush in probe run 5 are stale slots
    — do not choose the next function by stack order. Task
    5e-3g decompiles `0x140f1ae60` (largest remaining direct
    flush caller, TComm sibling) to its flush call.

### Task 5e-3g: Decompile only `0x140f1ae60`, read to flush call site `0x140f1af32` (analysis only)

- [x] Status: done (decompiled only `0x140f1ae60` to the `FUN_140f00f40` call, `CLASS5: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3g — 0x140f1ae60`, stop per plan)
- **Depends on:** Task 5e-3f checkpoint review directly above (ticked
  2026-12-10). `0x140f1a900` = `TComm_Provider_RL::connectToGame`
  (`CLASS4: GENERIC-DISPATCHER`, refined there): it flushes only
  its first builder object, unconditional. `0x140f00f40(param_1)`
  remains the flush+serialize wrapper pinned in 5e-3e: param_1
  fields `+0x10` = station, `+0x28/+0x30` = buffer begin/end,
  `+0x68` = provider object. Do not re-derive either.
- **Facts already established — do not re-derive:**
  - Direct call site `0x140f1af32` (E8) calls `0x140f00f40` from
    inside `0x140f1ae60..0x140f1af64` (260 bytes; planner-verified
    2026-12-10 with `pdata_bounds.py 0x140f1ae60` and
    `pdata_bounds.py 0x140f1af32`, both naming that function;
    site offset `+0xd2`). `find_callers.py 0x140f1ae60` returns
    ZERO direct callers (vtable method) — do not rerun it.
  - Planner-verified 2026-12-10: `FUN_140f00590` (the shared
    builder that produced `0x140f1a900`'s flush arg, identity
    unresolved there) has a direct site `0x140f1af0c` inside this
    function. Expect — do not assume — a builder call before the
    flush; record what is actually in the decompile.
  - Other flush callers, for later loops only — do not touch them
    here: `0x140f01340` (site `0x140f01379`, 70 B, CLEAN on disk;
    sole direct caller site `0x140f1b650` in
    `0x140f1b4e0..0x140f1b693`), wrapper `0x140f01390` (41 B,
    calls the router directly, not the flush).
  - `0x140f1ae60` prints ENCRYPTED (`clean_check.py`): analysis
    only, no patch authorised (Arxan rule in Context). Not
    preserved as of 2026-12-10 (planner grep of
    `notes/kick-decomp/` + game-folder `dev/ghidra-dec/kick*.c`
    for `140f1ae60` empty); step 1 re-checks.
  - Unconditional `FUN_140f19210` trace logs and EH unwind-state
    stores (`*(puVar12 + -8) = &UNK_...;` pattern from
    `kick5e3e.c`, and stack-local state like `uStack_58` in
    `kick5e3f.c`) are NOT stop points or branches in this task.
- **Files (exact; nothing else):**
  1. `D:\Age of Empires II Definitive Edition\dev\ghidra-scripts\targets.txt`
     (edit: overwrite, step 3)
  2. `D:\Age of Empires II Definitive Edition\dev\ghidra-dec\kick5e3g.c`
     (create, by decompiler only)
  3. `D:\aoe2lan-repo\notes\kick-decomp\kick5e3g.c`
     (create: byte-identical copy of 2)
  4. `D:\aoe2lan-repo\notes\kick-log.md` (append: section
     `## Task 5e-3g — 0x140f1ae60`)
  5. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit `dev\lanhook\*.c`, any server reply, `kick5e3f.c`.
- **What to do:**
  1. Check preserved files first, from `D:\aoe2lan-repo`:
     `grep -rn "140f1ae60" notes/kick-decomp/ "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c`
     Expected: no match. If a match appears: STOP decompiling, name
     the file and line in `notes/kick-log.md`, use that copy for
     step 4, and skip steps 2–3.
  2. Confirm bounds, from the game folder, run BOTH:
     `python notes/pdata_bounds.py 0x140f1ae60` and
     `python notes/pdata_bounds.py 0x140f1af32` → each prints its
     `VA <arg> in function 0x140f1ae60..0x140f1af64 (size 260)  CLEAN-CHECK: gametext.bin offset 0xf19e60 len 260`
     line (arg echoed per command). If either differs, STOP,
     paste both actual outputs in `notes/kick-log.md`, and make
     no `targets.txt` edit.
  3. Overwrite `targets.txt` with exactly these two lines:
     ```
     @out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3g.c
     0x140f1ae60
     ```
     Run `dev\ghidra-decomp.cmd` from the game folder with no
     arguments (`addr=` args are ignored) → expect
     `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3g.c`.
     If the count is not 1, STOP and record the actual line; do
     not add another VA.
  4. Read the decompile from the function entry and STOP RECORDING
     at the `FUN_140f00f40(...)` call (expected exactly one inside
     this function — the `0x140f1af32` site; if the decompile shows
     two, record both labelled `CALL-A:` / `CALL-B:` in decompile
     order, stop at the first, and write
     `unresolved: which call is site 0x140f1af32`). Do not record
     past that call. Under `## Task 5e-3g — 0x140f1ae60`, record
     four lines, quoting decompile code verbatim:
     - `SCANNED:` every object/list field read or compared before
       the stop point — param name as decompiled, offset,
       compared-value expression. Offsets from the decompile
       only, not from probe-run-5 `KICKCODE` hex. Skip EH
       unwind-state stores and trace-log calls in this list
       (name the pattern once if present); stack-local EH/state
       locals (init/set lines) are state lines, not branches.
     - `CALLARGS:` the `FUN_140f00f40(...)` call quoted verbatim
       with every argument expression in decompiled order, plus
       the verbatim line(s) that produce its argument —
       specifically which object expression is passed (the flush's
       param_1: `this`, `this + <offset>`, a field read, or a
       local produced by a builder call — quote the producing
       line including any alloc/guard exactly, do not name the
       C++ type). For any indirect/unresolved expression or
       callee, first grep `notes/kick-decomp/` for its VA; if
       preserved, quote its identity/fields instead of
       `unresolved:`. (Known: `FUN_140f00590` identity was
       unresolved in 5e-3f — re-grep before writing `unresolved:`
       for it here.)
     - `PREBRANCH:` the last branch condition before the call that
       guards reaching it (field, operator, constants, including
       a callee whose preserved decompile reads the field),
       quoted verbatim; OR, if the call is unconditional in its
       block, `PREBRANCH: none` plus the three preceding code
       lines quoted verbatim (include closing `}` lines — the
       5e-3f quote omitted one). Trace calls and EH state stores
       do not count as branches — skip over them while reading.
     - `CLASS5:` one word — `DECISION-CANDIDATE` (PREBRANCH reads
       a packet, message, or session-input field other than
       found/not-found and connected-state pass-through guards)
       or `GENERIC-DISPATCHER` (call unconditional, or PREBRANCH
       is only such a guard) — followed by ` — ` and the deciding
       expression quoted verbatim.
  5. Preserve and commit, from `D:\aoe2lan-repo`:
     `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3g.c" notes/kick-decomp/kick5e3g.c`
     (skip only if step 1 found a preserved copy);
     `git add notes/kick-decomp/kick5e3g.c notes/kick-log.md PLAN-KICK.md`
     (omit the kick5e3g.c path if skipped);
     `git commit -m "kick: task 5e-3g - decompile 0x140f1ae60 to call site 0x140f1af32"`;
     `git push`. Do NOT run `sync.cmd` (5c proof: stale-copy clobber).
  6. STOP. Do not decompile `0x140f01340`, `0x140f1b4e0`,
     `0x140f1b420`, `FUN_140f00590`, wrapper `0x140f01390`, or any
     other callee; do not start the game; do not edit code or
     replies (`race_ids` / `statGroup_ids` stay untouched); do
     not write a new `VERDICT2:` line; do not tick the checkpoint
     below.
- **Gotchas:** (1) This function has zero direct callers (vtable
  method) — stack frames above the flush in probe run 5 are stale
  slots; do not use them to pick or justify functions in this
  task, and do not rerun `find_callers.py` on `0x140f1ae60`.
  (2) Do not stop at entry trace logs, EH state stores, or
  stack-local state lines (5e-3c/5e-3e/5e-3f lessons), and do not
  record past the flush call. (3) A builder site at `0x140f1af0c`
  is planner-measured, not assumed shape: if the decompile shows
  no builder call before the flush, or a different producing
  expression, record the actual lines. (4) `KICKCODE` hex is raw
  bytes, not fields; Ghidra types are unreliable — quote
  expressions exactly, mark identities `unresolved:` after the
  preserved-file grep.
- **Tests required:** none (analysis only; no code changed). No
  build, no `srvclient.py`, no game run.
- **Done when:**
  - `grep -n "140f1ae60" notes/kick-decomp/kick5e3g.c` → at least
    the header line (or step-1 preserved path recorded instead).
  - `grep -n "SCANNED:\|CALLARGS:\|PREBRANCH:\|CLASS5:" notes/kick-log.md`
    → four new lines in `## Task 5e-3g — 0x140f1ae60`, `CLASS5:`
    value exactly `DECISION-CANDIDATE` or `GENERIC-DISPATCHER`.
  - `git status --short` → empty after step-5 commit and push.
  - No new `VERDICT2:` line in the 5e-3g section; checkpoint
    below not ticked.
- **Proof:** 2026-12-10, analysis only (no tests required by plan; no build, no `srvclient.py`, no game run, no code/reply edits). Step 1 grep `140f1ae60` in `notes/kick-decomp/` + game-folder `kick*.c` -> no match (exit 1), so steps 2-3 ran. `python notes/pdata_bounds.py 0x140f1ae60` -> `VA 0x140f1ae60 in function 0x140f1ae60..0x140f1af64 (size 260)  CLEAN-CHECK: gametext.bin offset 0xf19e60 len 260`; `python notes/pdata_bounds.py 0x140f1af32` -> `VA 0x140f1af32 in function 0x140f1ae60..0x140f1af64 (size 260)  CLEAN-CHECK: gametext.bin offset 0xf19e60 len 260`. Decompiler -> `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3g.c`. Exactly one `FUN_140f00f40(` call in the decompile (`kick5e3g.c:43`), recorded to that call only, nothing past it recorded. Four record lines at `notes/kick-log.md:1632-1635` (`SCANNED:`/`CALLARGS:`/`PREBRANCH:`/`CLASS5: GENERIC-DISPATCHER` in `## Task 5e-3g — 0x140f1ae60`), every backtick-quoted decompile expression re-checked as a verbatim substring of `kick5e3g.c` (or the `kick5e3e.c:5` / `kick5e3c.c:95` preserved fragments); before `unresolved:` markers, greps for `140f00590`/`140f006f0`/`140f19210`/`142d6dc48`/`1409914c0` in `notes/kick-decomp/` found no preserved definition for any of them (call sites only). Preserved copy `notes/kick-decomp/kick5e3g.c` md5 `d7740e3fce01a58243b02acaf88bec0e`, byte-identical (`cmp` clean) to the game-folder copy; header at `kick5e3g.c:1`. `git status --short` -> empty after this commit and push; commit hash: this commit (`kick: task 5e-3g - decompile 0x140f1ae60 to call site 0x140f1af32`, reported in executor reply). No new `VERDICT2:` line in the 5e-3g section; checkpoint below not ticked.

- [x] Checkpoint: planner reads `SCANNED:` / `CALLARGS:` /
  `PREBRANCH:` / `CLASS5:` for `0x140f1ae60` before any further
  decompile (`0x140f01340`, `0x140f1b4e0`, `0x140f1b420`,
  `FUN_140f00590`, wrapper `0x140f01390`) or 5e-4 work.
  REVIEWED 2026-12-10 — ticked with corrections:
  - Done-when met: four lines at `notes/kick-log.md:1632-1635`,
    exactly one `FUN_140f00f40(` call in the decompile
    (`kick5e3g.c:43`), `kick5e3g.c` md5
    `d7740e3fce01a58243b02acaf88bec0e` byte-identical in both
    trees (planner `md5sum` + `cmp` clean 2026-12-10),
    committed `e1a4805`, repo clean/pushed
    (`main...origin/main` 0/0), Proof filled (both
    `pdata_bounds` lines + `wrote 1 functions`), no new
    `VERDICT2:` line in the 5e-3g section. Every quoted
    expression in the four lines re-verified verbatim against
    `kick5e3g.c` (planner substring check 2026-12-10).
  - Function identity (planner full read of preserved
    `kick5e3g.c`; strings decoded from `.rdata` in
    `AoE2DE_s.exe`, checkpoint read only): sink
    `&UNK_143264280` = `Network`, format `&UNK_1432857c8` =
    `TComm_Provider_RL::findOrInitiateP2PConnection new connection`
    (the trace call passes no extra arg). So `0x140f1ae60`
    is `TComm_Provider_RL::findOrInitiateP2PConnection`:
    param_1 = provider this; it looks up param_3
    (`auStackX_18[0] = param_3;`) via
    `lVar1 = func_0x000140f006f0(*(undefined8 *)(param_1 + 0x2c50),auStackX_18);`
    (same field written `param_1[0x58a]` at `kick5e3c.c:95`).
    On a hit the `else` branch only calls
    `func_0x0001409914c0(lVar1);` — no flush and no builder
    allocation here. On a miss (`if (lVar1 == 0)`) it
    allocates 0x90, zero-fills, builds
    `lVar1 = FUN_140f00590(puVar2,param_3,param_1);`, then
    flushes that object only under `param_4`. `*param_2 = lVar1;`
    after the call is outside the recorded stop (planner
    read only).
  - `CLASS5: GENERIC-DISPATCHER` stands, reason refined: the
    flush sits inside lookup-miss `if (lVar1 == 0) {` AND
    `if (param_4 != '\0') {`. PREBRANCH reads no object
    field — `param_4` is a `char` argument flag only. The
    executor's three preceding lines are verbatim and
    include the closing `}`. Origin/value of `param_4`
    (vtable caller; zero direct callers) is unresolved
    within this function — the classification is generic
    per its definition (no packet/message/session field
    read before the call), not a claim about the caller
    that sets `param_4`. Identities of `FUN_140f00590`,
    `func_0x000140f006f0`, `FUN_142d6dc48`,
    `func_0x0001409914c0` remain unresolved (planner grep
    2026-12-10: call sites only, no `0x<va>` definition
    header for any of them).
  - Callers / builder (planner `find_callers.py` +
    `pdata_bounds.py` + `clean_check.py` runs 2026-12-10):
    `0x140f00f40` direct sites unchanged — done
    `0x140f1aaf5` in `0x140f1a900`, done `0x140f1af32` in
    `0x140f1ae60`, remaining `0x140f01379` in
    `0x140f01340..0x140f01386` (70 B, CLEAN on disk; sole
    direct caller site `0x140f1b650` in
    `0x140f1b4e0..0x140f1b693`, 435 B). `FUN_140f00590`
    direct sites unchanged (5 sites; none inside
    `0x140f01340`) — the shared builder is the flush-arg
    producer in both large callers checked so far
    (5e-3f + 5e-3g); do not decompile it in 5e-3h (a callee
    chase is a later planner decision only if all flush
    callers classify generic, and `0x140f01340` is the
    last unchecked direct flush caller). Wrapper
    `0x140f01390` (41 B, CLEAN, calls the router directly,
    not the flush) is untouched here. Task 5e-3h
    decompiles `0x140f01340` (last remaining direct flush
    caller) to its flush call.

### Task 5e-3h: Decompile only `0x140f01340`, read to flush call site `0x140f01379` (analysis only)

- [x] Status: done (decompiled only `0x140f01340` to the `FUN_140f00f40` call, `CLASS6: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3h — 0x140f01340`, stop per plan)
- **Depends on:** Task 5e-3g checkpoint review directly above
  (ticked 2026-12-10). `0x140f1ae60` =
  `TComm_Provider_RL::findOrInitiateP2PConnection`
  (`CLASS5: GENERIC-DISPATCHER`, refined there): on a lookup
  miss it builds via `FUN_140f00590(puVar2,param_3,param_1)`
  and flushes only under the `param_4` char flag; on a hit
  it does not flush here. `0x140f00f40(param_1)` remains the
  flush+serialize wrapper pinned in 5e-3e: param_1 fields
  `+0x10` = station, `+0x28/+0x30` = buffer begin/end,
  `+0x68` = provider object. Do not re-derive either.
- **Facts already established — do not re-derive:**
  - Direct call site `0x140f01379` (E8) calls `0x140f00f40`
    from inside `0x140f01340..0x140f01386` (70 bytes;
    planner-verified 2026-12-10 with
    `pdata_bounds.py 0x140f01340` and
    `pdata_bounds.py 0x140f01379`, both naming that
    function; site offset `+0x39`).
    `find_callers.py 0x140f01340` returns exactly one
    direct caller site `0x140f1b650` in
    `0x140f1b4e0..0x140f1b693` (435 B) — do not rerun it,
    and do not decompile that caller in this task.
  - Planner-verified 2026-12-10: `FUN_140f00590` (the shared
    builder that produced the flush arg in both callers
    checked, 5e-3f + 5e-3g) has NO direct site inside
    `0x140f01340` (its 5 sites are `0x140f1a981`/
    `0x140f1a9f2` in `0x140f1a900`, `0x140f1af0c` in
    `0x140f1ae60`, `0x140f1b494` in `0x140f1b420`,
    `0x140f1b5bd` in `0x140f1b4e0`). Expect — do not
    assume — a pass-through argument; record what is
    actually in the decompile.
  - Other candidates, for later loops only — do not touch
    them here: `0x140f1b4e0` (435 B; contains the sole
    caller site `0x140f1b650` above and builder site
    `0x140f1b5bd`; zero direct callers),
    `0x140f1b420..0x140f1b4c5` (builder site
    `0x140f1b494`), wrapper `0x140f01390` (41 B, calls
    the router directly, not the flush).
  - `0x140f01340` prints CLEAN on disk (`clean_check.py`):
    analysis only regardless — no patch is authorised in
    this plan (data-side fixes only; Arxan rule in
    Context). Not preserved as of 2026-12-10 (planner grep
    of `notes/kick-decomp/` + game-folder
    `dev/ghidra-dec/kick*.c` for `140f01340` empty, exit
    1); step 1 re-checks.
  - Unconditional `FUN_140f19210` trace logs and EH
    unwind-state stores (`*(puVar12 + -8) = &UNK_...;`
    pattern from `kick5e3e.c`, and stack-local state like
    `uStack_58` in `kick5e3f.c`) are NOT stop points or
    branches in this task.
- **Files (exact; nothing else):**
  1. `D:\Age of Empires II Definitive Edition\dev\ghidra-scripts\targets.txt`
     (edit: overwrite, step 3)
  2. `D:\Age of Empires II Definitive Edition\dev\ghidra-dec\kick5e3h.c`
     (create, by decompiler only)
  3. `D:\aoe2lan-repo\notes\kick-decomp\kick5e3h.c`
     (create: byte-identical copy of 2)
  4. `D:\aoe2lan-repo\notes\kick-log.md` (append: section
     `## Task 5e-3h — 0x140f01340`)
  5. `D:\aoe2lan-repo\PLAN-KICK.md` (edit: this task's Status bullet only)

  Do not edit `dev\lanhook\*.c`, any server reply, `kick5e3g.c`.
- **What to do:**
  1. Check preserved files first, from `D:\aoe2lan-repo`:
     `grep -rn "140f01340" notes/kick-decomp/ "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/"kick*.c`
     Expected: no match. If a match appears: STOP
     decompiling, name the file and line in
     `notes/kick-log.md`, use that copy for step 4, and
     skip steps 2–3.
  2. Confirm bounds, from the game folder, run BOTH:
     `python notes/pdata_bounds.py 0x140f01340` and
     `python notes/pdata_bounds.py 0x140f01379` → each
     prints its
     `VA <arg> in function 0x140f01340..0x140f01386 (size 70)  CLEAN-CHECK: gametext.bin offset 0xf00340 len 70`
     line (arg echoed per command). If either differs,
     STOP, paste both actual outputs in
     `notes/kick-log.md`, and make no `targets.txt` edit.
  3. Overwrite `targets.txt` with exactly these two lines:
     ```
     @out D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3h.c
     0x140f01340
     ```
     Run `dev\ghidra-decomp.cmd` from the game folder
     with no arguments (`addr=` args are ignored) → expect
     `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3h.c`.
     If the count is not 1, STOP and record the actual
     line; do not add another VA.
  4. Read the decompile from the function entry and STOP
     RECORDING at the `FUN_140f00f40(...)` call (expected
     exactly one inside this function — the `0x140f01379`
     site; if the decompile shows two, record both
     labelled `CALL-A:` / `CALL-B:` in decompile order,
     stop at the first, and write
     `unresolved: which call is site 0x140f01379`). Do not
     record past that call. Under
     `## Task 5e-3h — 0x140f01340`, record four lines,
     quoting decompile code verbatim:
     - `SCANNED:` every object/list field read or compared
       before the stop point — param name as decompiled,
       offset, compared-value expression. Offsets from
       the decompile only, not from probe-run-5 `KICKCODE`
       hex. Skip EH unwind-state stores and trace-log
       calls in this list (name the pattern once if
       present); stack-local EH/state locals (init/set
       lines) are state lines, not branches.
     - `CALLARGS:` the `FUN_140f00f40(...)` call quoted
       verbatim with every argument expression in
       decompiled order, plus the verbatim line(s) that
       produce its argument — specifically which object
       expression is passed (the flush's param_1: `this`,
       `this + <offset>`, a field read, a local produced
       by a builder call, or a param passed unchanged
       into this function — quote the producing line
       including any alloc/guard exactly, do not name the
       C++ type). For any indirect/unresolved expression
       or callee, first grep `notes/kick-decomp/` for its
       VA; if preserved, quote its identity/fields
       instead of `unresolved:`. (Known: `FUN_140f00590`
       identity was unresolved in 5e-3f/5e-3g and it has
       no planner-measured site in this function — record
       the actual producing line, whatever it is.)
     - `PREBRANCH:` the last branch condition before the
       call that guards reaching it (field, operator,
       constants, including a callee whose preserved
       decompile reads the field), quoted verbatim; OR,
       if the call is unconditional in its block,
       `PREBRANCH: none` plus the three preceding code
       lines quoted verbatim (include closing `}` lines).
       Trace calls and EH state stores do not count as
       branches — skip over them while reading.
     - `CLASS6:` one word — `DECISION-CANDIDATE`
       (PREBRANCH reads a packet, message, or
       session-input field other than found/not-found and
       connected-state pass-through guards) or
       `GENERIC-DISPATCHER` (call unconditional, or
       PREBRANCH is only such a guard) — followed by
       ` — ` and the deciding expression quoted verbatim.
  5. Preserve and commit, from `D:\aoe2lan-repo`:
     `cp "/d/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3h.c" notes/kick-decomp/kick5e3h.c`
     (skip only if step 1 found a preserved copy);
     `git add notes/kick-decomp/kick5e3h.c notes/kick-log.md PLAN-KICK.md`
     (omit the kick5e3h.c path if skipped);
     `git commit -m "kick: task 5e-3h - decompile 0x140f01340 to call site 0x140f01379"`;
     `git push`. Do NOT run `sync.cmd` (5c proof:
     stale-copy clobber).
  6. STOP. Do not decompile `0x140f1b4e0`, `0x140f1b420`,
     `FUN_140f00590`, wrapper `0x140f01390`, or any other
     callee; do not start the game; do not edit code or
     replies (`race_ids` / `statGroup_ids` stay
     untouched); do not write a new `VERDICT2:` line; do
     not tick the checkpoint below.
- **Gotchas:** (1) CLEAN on disk does not authorise a
  patch — this plan is data-side only (Context Arxan
  rule); analysis only here. (2) Do not stop at entry
  trace logs, EH state stores, or stack-local state
  lines (5e-3c/5e-3e/5e-3f lessons), and do not record
  past the flush call. (3) No builder site inside this
  function is planner-measured: if the decompile shows
  a builder call before the flush, or a different
  producing expression than a pass-through, record the
  actual lines. (4) `KICKCODE` hex is raw bytes, not
  fields; Ghidra types are unreliable — quote
  expressions exactly, mark identities `unresolved:`
  after the preserved-file grep.
- **Tests required:** none (analysis only; no code
  changed). No build, no `srvclient.py`, no game run.
- **Done when:**
  - `grep -n "140f01340" notes/kick-decomp/kick5e3h.c` →
    at least the header line (or step-1 preserved path
    recorded instead).
  - `grep -n "SCANNED:\|CALLARGS:\|PREBRANCH:\|CLASS6:" notes/kick-log.md`
    → four new lines in `## Task 5e-3h — 0x140f01340`,
    `CLASS6:` value exactly `DECISION-CANDIDATE` or
    `GENERIC-DISPATCHER`.
  - `git status --short` → empty after step-5 commit
    and push.
  - No new `VERDICT2:` line in the 5e-3h section;
    checkpoint below not ticked.
- **Proof:** `VA 0x140f01340 in function 0x140f01340..0x140f01386 (size 70)  CLEAN-CHECK: gametext.bin offset 0xf00340 len 70`; `VA 0x140f01379 in function 0x140f01340..0x140f01386 (size 70)  CLEAN-CHECK: gametext.bin offset 0xf00340 len 70`; `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3h.c`; flush-call count `1`; record lines `SCANNED:`/`CALLARGS:`/`PREBRANCH:`/`CLASS6:` at `notes/kick-log.md:1638-1641` under `## Task 5e-3h — 0x140f01340` (`notes/kick-log.md:1637`); md5 `75578c4c32155e745dc9364f001ac112` for both `D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3h.c` and `notes/kick-decomp/kick5e3h.c` (`cmp` clean)

- [x] Checkpoint: planner reads `SCANNED:` / `CALLARGS:` /
  `PREBRANCH:` / `CLASS6:` for `0x140f01340` before any
  further decompile (`0x140f1b4e0`, `0x140f1b420`,
  `FUN_140f00590`, wrapper `0x140f01390`) or 5e-4 work.
  REVIEWED 2026-12-10 (round 1, APPROVED) — ticked:
  - Done-when met: four lines at `notes/kick-log.md:1638-1641`
    under `## Task 5e-3h — 0x140f01340` (`:1637`), exactly one
    `FUN_140f00f40(` call (`FUN_140f00f40(param_1);`), flush-call
    count `1`, `kick5e3h.c` md5
    `75578c4c32155e745dc9364f001ac112` byte-identical in both
    trees (`cmp` clean, planner-verified), committed
    `e9d3aa4` and pushed, repo clean, no new `VERDICT2:` line
    in the 5e-3h section. Both `pdata_bounds` lines, the
    `wrote 1 functions` line, and `0x140f01340..0x140f01386
    CLEAN` re-verified by the reviewer; every quoted code
    expression in the four lines is a verbatim substring of
    `kick5e3h.c` (or of `kick5e3e.c:5`/`:47` where named).
  - `CLASS6: GENERIC-DISPATCHER` stands: `param_1` is passed
    unchanged (no builder call, no `FUN_140f00590` site in
    this function), and the sole guard
    `if (*(char *)(param_1 + 0x20) == '\0') {` reads the flush
    target's own state byte — the preserved flush definition
    sets that same byte at `kick5e3e.c:47`
    (`*(undefined1 *)(param_1 + 0x20) = 1;`) — so the guard is
    an internal state pass-through guard. No branch before
    the call reads a packet, message, or session-input field.
    Minor note only: `CALLARGS:` also lists `FUN_140f00590`
    as baseline-unresolved though absent here; accurate and
    no effect on `CLASS6`.
  - Reviewer baseline rerun 2026-12-10: test-all twice
    (`srvtest.exe 110` + `python srvclient.py` -> `PASS`,
    exit 0 both runs, no flakiness) and `build.cmd` from
    `dev/lanhook` -> `=== build ok ===` exit 0 with baseline
    C4739/C4090 warnings only; test artifacts restored
    (`cert.der` checked out, `srvtest.log` removed, tree
    clean). This does not replace the Task 3 final
    verification record.
  - All three direct callers of `0x140f00f40` are now done
    (`CLASS4`/`CLASS5`/`CLASS6`, all `GENERIC-DISPATCHER`).
    Task 5e-4 still requires a measured decision field from
    an earlier task; no fix is authorised by this tick.

### Task 5e-3i: Decompile only `0x140f1b4e0`, read to call site `0x140f1b650` (analysis only)

- [x] Status: done (decompiled only `0x140f1b4e0` to the `FUN_140f01340` call, `CLASS7: GENERIC-DISPATCHER` in `notes/kick-log.md` `## Task 5e-3i — 0x140f1b4e0`, stop per plan)
- **Proof:** VA 0x140f1b4e0 in function 0x140f1b4e0..0x140f1b693 (size 435)  CLEAN-CHECK: gametext.bin offset 0xf1a4e0 len 435; VA 0x140f1b650 in function 0x140f1b4e0..0x140f1b693 (size 435)  CLEAN-CHECK: gametext.bin offset 0xf1a4e0 len 435; VA 0x140f1b5bd in function 0x140f1b4e0..0x140f1b693 (size 435)  CLEAN-CHECK: gametext.bin offset 0xf1a4e0 len 435; `wrote 1 functions to D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3i.c`; `FUN_140f01340(` count 1; `FUN_140f00590(` count 1; record lines `SCANNED:`/`CALLARGS:`/`PREBRANCH:`/`CLASS7:` at `notes/kick-log.md:1655-1658` under `## Task 5e-3i — 0x140f1b4e0`; md5 8248d044e82d550f923c415c8990ee69 for both `D:/Age of Empires II Definitive Edition/dev/ghidra-dec/kick5e3i.c` and `notes/kick-decomp/kick5e3i.c` (`cmp` clean)
- [x] Checkpoint: planner reads `SCANNED:` / `CALLARGS:` / `PREBRANCH:` / `CLASS7:` for `0x140f1b4e0` before any further decompile (`0x140f1b420`, `FUN_140f00590`, wrapper `0x140f01390`) or 5e-4 work. Executor stops here.
  REVIEWED 2026-12-10 (round 3, APPROVED) — ticked:
  - Done-when met: four lines at `notes/kick-log.md:1655-1658`
    under `## Task 5e-3i — 0x140f1b4e0` (`:1654`), exactly one
    `FUN_140f01340(` call (`FUN_140f01340(puVar3,param_2,param_3);`)
    and one `FUN_140f00590(` call (BUILDER-A), `kick5e3i.c` md5
    `8248d044e82d550f923c415c8990ee69` byte-identical in both
    trees (`cmp` clean, reviewer-verified), committed `00f0699`
    and pushed, repo clean, no new `VERDICT2:` line in the
    5e-3i section. All three `pdata_bounds` lines and the
    `0x140f1b4e0..0x140f1b693 ENCRYPTED (first diff at +0x0)`
    clean-check line re-verified by the reviewer; every
    backticked expression in the four lines is a verbatim
    substring of `kick5e3i.c` or of `kick5e3h.c:3` where named
    (79 spans, 0 bad).
  - `CLASS7: GENERIC-DISPATCHER` stands: `PREBRANCH:`
    `if (cVar2 == '\0') goto code_r0x000140f1b66e;` tests only
    the local `cVar2` returned by
    `cVar2 = (*pcVar5)(plVar4,&puStackX_8);`, whose producing
    lines `plVar4 = (longlong *)param_1[0x58b];` and
    `pcVar5 = *(code **)(*plVar4 + 8);` read no packet, message,
    or session-input field in the `PREBRANCH:` expression
    itself, inside the enclosing found/not-found lookup-miss
    guard `if (puVar3 == (undefined8 *)0x0) {` (on the found
    path the call is unconditional after the `else` block).
    Classification is from `PREBRANCH:` only, per plan; the
    origin of `cVar2` stays unresolved like `param_4` in
    `CLASS5`. Minor note only: the `CALLARGS:` grep
    enumeration for `func_0x0001409914d0()` omits the call site
    at `notes/kick-decomp/joinpath.c:279` (still call sites
    only, no definition header; no effect on `CLASS7`).
  - Reviewer baseline rerun 2026-12-10: test-all twice plus
    once with `TZ=America/Los_Angeles`
    (`srvtest.exe 110` + `python srvclient.py` -> `PASS`,
    exit 0 all runs, no flakiness) and `build.cmd` from
    `dev/lanhook` -> `=== build ok ===` exit 0 with baseline
    C4739/C4090 warnings only; test artifacts restored
    (`cert.der` checked out, `srvtest.log` removed, tree
    clean). This does not replace the Task 3 final
    verification record.
  - Next: Task 3 final verification (game-folder `PLAN.md`),
    then 5e-4 only with a measured decision field from an
    earlier task (5e-3i supplies none). This tick authorises
    no fix, no further decompile, and no Task 6 run.

### Task 5e-4: VERDICT2 + single fix + live verify (only with a measured line from 5e-2, 5e-3, 5e-3b, 5e-3c, 5e-3d, 5e-3e, 5e-3f, 5e-3g, or 5e-3h)

- [ ] Status: not done
- **Files:** exactly ONE code file, named by the verdict: `loginsrv.c` (if the
  field originates in a fake-server reply) or joiner-side `iathook.c` (if it
  originates in a packet we send) — plus one `srvclient.py` case if
  `loginsrv.c` changed. Write the verdict in `notes/kick-log.md` under
  `## Fix run 2` **before** editing code, in this form (no measured line =
  no edit, as before):
  `VERDICT2: <host log line verbatim @ t=… | decision-caller VA from probe run 5 | 5e-3b STOP-POINT branch in 0x1404d9a10 | 5e-3c STOP-POINT branch in 0x140f14660> — it reads <object>+<offset>=<value>; writer is <fn>; that value originates from <server reply field X in loginsrv.c <fn> | joiner packet field Y | local session field Z fed by reply field W>.`
- **Guardrails:** `peerAdd` `race_ids=[-1]` / `statGroup_ids=[0]` and
  `matchMembers` `"raceID":-1,"teamID":-1,"statGroupID":0` stay **untouched**
  unless VERDICT2 names a slot/member field — the 5e trace found no decision
  read of them. If the origin is local session state with no feeding reply
  field, STOP and record that in `## Fix run 2` instead of guessing an edit.
- **Fix:** the single change that makes the origin carry the value a real peer
  would have; every other reply/packet byte identical.
- **Tests required:** `srvclient.py` all PASS with `srvtest.exe 110` running
  (if server code changed; new case asserts the changed field's exact value);
  then live join exactly as Task 5 steps 1–4. Host log decides.
- **Done when:** `## Fix run 2` states `NO KICK` (no host `KICKSEND` / kick
  symptom for 120 s) → Task 6; or `STILL KICKED` with times, host-window
  lines and any new dump lines → back to 5e-2 with the new evidence.

## Task 6: Confirm — 2 humans in a lobby for 2 minutes, then Start

- [ ] Status: not done
- **Files:** append to `notes/kick-log.md` only.
- **What to do:**
  1. Host: game restart, normal env (no `AOE2LAN_REL` pin).
  2. Joiner: game restart, join.
  3. Both stay in the lobby 2 minutes. Record `KICKSEND` absent.
  4. Host presses Start. Record whether the game launches for both and
     whether the joiner reaches the match (host log `StartLaunchGame` /
     `LAUNCH_GAME` lines, joiner log reaches the loading screen).
  5. Append a `## Final run` section with times and outcomes.
- **Tests required:** manual. Cases: no kick for 120 s; Start launches.
- **Done when:** `notes/kick-log.md` `## Final run` states both outcomes.
- **Proof:** (executor fills in)

---

## Final checklist

- [ ] Task 1 table complete (REL = 2, 3, 4).
- [ ] If kicked: `KICKPEER` probe lines in `notes/kick-log.md`.
- [ ] ~~A `VERDICT:` line naming the failing field and value.~~ RETRACTED
  2026-12-10 (see Status) — replaced by VERDICT2 in Task 5e, proven from
  the real `param_2` dump, not the mgr-list object.
- [x] Server reply corrected in `loginsrv.c` (Task 4, not the kick cause);
  `srvclient.py` all PASS with `srvtest.exe 600` running.
- [x] Task 5c: `param_2` identity + writers of `+0x38`/`+0x100` named from
  decompiles; plan + decompiles preserved in `D:\aoe2lan-repo`.
- [x] Task 5d probe run 4: real `param_2` (or explicit 0 candidates) in
  `notes/kick-log.md`.
- [ ] Task 5e-1..5e-4: trace preserved+pushed; host window run 4 (or probe
  run 5, then 5e-3b decompile of `0x1404d9a10` to first branch) names the
  decision; one evidenced fix; live join survives 120 s.
- [ ] Final run (Task 6): no kick for 120 s, Start pressed, outcome recorded.
- [ ] Both games quit before every DLL copy. No code patch anywhere.
- [ ] `sync.cmd` run with a one-line message.

---

## Self-check notes (for the executor, not a task)

- The `.text` dump used by `pdata_bounds.py` / `clean_check.py` / `find_callers.py`
  is `D:\Age of Empires II Definitive Edition\dev\lanhook\gametext.bin`
  (not in git; copy to `dev/lanhook/gametext.bin` in the repo if a script
  needs it there).
- Addresses in this plan are image-base VAs (`0x140000000` base). The live
  address is `g_Base + (VA - 0x140000000)`.
