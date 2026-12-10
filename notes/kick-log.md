# Kick log — why the host removes a joining peer

Plan: `PLAN-KICK.md`. Times are `[t=…]` from each machine's own
`logs/lanhook-*.log`. The verdict for every run is the **host's** `KICKSEND`
line, not what the joiner's screen shows (see "Dead lobby" below).

## Environment for this session (2026-12-06)

| item | value |
|---|---|
| host | `cachyos-x8664-1`, tailnet `100.109.201.126`, Linux + Proton |
| joiner | `desktop-64dav0p`, tailnet `100.79.215.72`, Windows |
| joiner DLL md5 | `765125643B6843C21FFC847B9DD0F167`, 272896 bytes, copied 2026-11-16 08:14 |
| plan's expected md5 | `560d26387adc1fcebafd23e85065678a` (272384 bytes) — **not** what is installed; no copy of it exists on the joiner |
| joiner log (run 1) | `logs/lanhook-7636-22259515.log` |
| joiner env | `AOE2LAN_RELAY_IP=100.109.201.126`, `AOE2LAN_NOKW=1`, `PLAY-stage8-VERBOSE.cmd` |

The installed DLL does contain the Task 1 code paths (`REMOTEFIND:`, the
`{"type":"UPDATE"` republish, and the cand-2/3/4 relationship strings), so the
experiment is valid for the candidate test. The md5 mismatch is recorded, not
resolved.

## Task 1 — `AOE2LAN_REL` experiment

| `AOE2LAN_REL` (host) | host `RELSHAPE cand=` | joiner joined (host `EVENT_NEWPEER`) | host `KICKSEND` | result |
|---|---|---|---|---|
| 2 | 2 (callNum=53, t=808.068 s) | t=807.694 s | t=818.070 s | **kicked after 10.4 s** |
| 3 | 3 (callNum=40, t=207.649 s) | t=207.071 s | t=217.453 s | **kicked after 10.4 s** |
| 4 | 4 (callNum=40, t=194.034 s) | t=193.461 s | t=203.835 s | **kicked after 10.4 s** |

Joiner side, REL=2 run: `/game/advertisement/join` at t=98.485 s,
`AET_Join/R_Success` at t=109.094 s (wall clock ≈ 19:54:26). The joiner's log
has **0** `peerremove` lines and the joiner stayed on the lobby screen for
5+ minutes.

### Dead lobby (why the joiner did not see the kick)

The host's game removed the joiner's peer at t=818 s, but the joiner never
received a leave order. On the joiner's relay channel to the host
(`100.109.201.126:27012`), after the join burst at t=109.4 s the host sent
only 22-byte keep-alives (177 of them) and 33-byte relay frames (10) for the
rest of the session; no game-channel message after the initial match-info
update, then only keep-alives (see below).

REL=3 run: joiner log `logs/lanhook-12308-23182968.log`, join request t=85.125 s,
`AET_Join/R_Success` t=95.657 s, 0 `peerremove` lines.

REL=4 run: joiner log `logs/lanhook-13780-23682937.log`, join request t=77.688 s,
`AET_Join/R_Success` t=88.359 s, 0 `peerremove` lines. Same dead-lobby
pattern on the joiner: after the join burst only 22 B keep-alives and 11 B /
33 B relay frames arrive from `100.109.201.126:27012`.

**Task 1 result: all three candidates are kicked, each 10.4 s (±0.1 s) after
`EVENT_NEWPEER`. The relationship-reply content is not the cause. → Task 2.** The joiner's screen therefore keeps showing the lobby while the host
no longer has the peer. **A joiner that "is not kicked" is not evidence; only
the host log is.**

Note for the probe: the joiner's own log also prints a `KICKSEND 00` line at
t=109.094 s. That is the joiner's `TComm_Provider_RL::connectToGame` packet
(31 B, `…09 01 06 00…00`), which matches the kick signature by coincidence.
It appears on every successful join and must not be read as a kick.

### Lobby browser finding (not in the plan, recorded)

The Lobby Browser only populated when the host's lobby already existed when
the browser was opened. In session `lanhook-1832-21022062.log` the browser was
opened first, the host restarted later, and the game sent 14
`findAdvertisements` requests (all answered with the lobby) without ever
firing `AET_FindAdvertisements` / "update lobby list" again. Restarting the
joiner's game with the host lobby already up made the lobby appear within
15 s. The successful-join sessions all asked with `matchType_id=-1`; the
stale session asked with `matchType_id=0`, but the cause was the stale browser
state, not the type filter.

## Probe run 1

Host build/run of the Task 2 KICKPEER probe (`49dc19d`), Linux host
2026-12-10 ~19:50 +06:

| item | value |
|---|---|
| host DLL | `dbghelp.dll` 276480 bytes, md5 `f5edc4a2ddc9282c5ff781a480b58552` (`./build.sh`, contains `KICKPEER`) |
| host log | `logs/lanhook-248-7585770.log` (game pid 76764) |
| host env | `AOE2LAN_REL=2`, `AOE2LAN_NOKW=1`, `AOE2LAN_RELAY_IP=100.109.201.126`, sessionID `1196910612` |
| joiner report | "joined and didn't get kicked" (joiner screen) — expected dead-lobby behaviour; host log verdict below is opposite |

Timeline (host log, verbatim context + probe lines):

```
[t=189.797s] rlink INFO: "WorldwideAdvertisementService::Process - EVENT_NEWPEER" a0=0x0000000000000002 a1=0x0000000000000000 a2=0x000000000000000f a3=0x0000000000000000
[t=189.970s] HTTP REQ /game/party/peerAdd
[t=189.970s] HTTP BODY callNum=39&connect_id=1196910612&match_id=1196910612&profile_ids=%5B2949963597078017023%5D&race_ids=%5B-1%5D&sessionID=1196910612&statGroup_ids=%5B0%5D&teamIDs=%5B0%5D
[t=190.372s] RELSHAPE n=1 cand=2 callNum=40 fullpath=/game/relationship/getRelationships?callNum=40&connect_id=1196910612&sessionID=1196910612
[t=200.183s] KICKSEND 00 b=0000000140000000 t=0000000000110000 +0x6402d0 +0x644000 +0x6439ed +0x6434ac +0x40d134 +0x774210 +0x774238 +0x430e34
[t=200.183s] KICKPEER e=0 peer=0x574281e0 f38=63072 i48=0 i4c=0 i100=0
[t=200.183s] KICKPEER e=0 raw30=020000000000000060f62a8100000000000c84347082dd010000000000000000
```

Notes:

- Kick 10.386 s after `EVENT_NEWPEER` (200.183 − 189.797) — same ~10.4 s as Task 1.
- Exactly 2 `KICKPEER` lines in the whole host log (both `e=0`; no `e=1..3` lines printed). No `peerremove` line in the host log either.
- `raw30` qwords (little-endian): `+0x30=0x2`, `+0x38=0x812af660` (low WORD `0xf660`=63072=`f38`), `+0x40=0x01dd827034840c00`, `+0x48=0x0`.

VERDICT: validators 1 and 2 (0x140643440 / 0x140643670) reject because peer+0x38=63072 (0xf660, neither 3 nor 4) with peer+0x100=0 (i48=0 i4c=0); kick stack includes +0x6434ac (validator 1).

Task 3 check (recomputed from `raw30`): `f38=0xf660=63072` is not 3 or 4 and `i100=0`, so branch 1 of the plan table applies. Only `e=0` was dumped (no `e=1..3` line), so there is no second peer to cross-check against — the plan's "two peers, same values" gotcha does not arise — and `e=0` is taken as the joiner's peer per the probe design. Stack also contains `+0x644000` (validator-3 range) downstream of `+0x6434ac`, and no frame in validator 2's range; the field values still take branch 1, so no decompile is triggered by Task 3 step 3.

## Probe run 2

Task 4 build (`0b1c09d`; derived `personalStatGroupID` for non-host
`getProfileName` rows), Linux host 2026-12-10. Same exact DLL on both
machines this time (host-built, sent to joiner): `dbghelp.dll` 276480 bytes,
md5 `3274895b09433796a8bf66ed8f52c52d`. No `AOE2LAN_REL` pin (rotation served
cand=2 at join). Host log `logs/lanhook-252-10082908.log`, sessionID
`1196913112`. User-reported times: lobby up 20:36, joiner joined 20:37 and
was still on the lobby screen 2 min later (dead lobby again).

```
[t=344.812s] rlink INFO: "WorldwideAdvertisementService::Process - EVENT_NEWPEER" a0=0x0000000000000002 a1=0x0000000000000000 a2=0x000000000000000f a3=0x0000000000000000
[t=345.002s] HTTP REQ /game/party/peerAdd
[t=345.002s] HTTP BODY callNum=60&connect_id=1196913112&match_id=1196913112&profile_ids=%5B2949963597078017023%5D&race_ids=%5B-1%5D&sessionID=1196913112&statGroup_ids=%5B0%5D&teamIDs=%5B0%5D
[t=345.408s] RELSHAPE n=2 cand=2 callNum=61 fullpath=/game/relationship/getRelationships?callNum=61&connect_id=1196913112&sessionID=1196913112
[t=355.190s] KICKSEND 00 b=0000000140000000 t=0000000000110000 +0x6402d0 +0x644000 +0x6439ed +0x6434ac +0x40d134 +0x774210 +0x774238 +0x430e34
[t=355.190s] KICKPEER e=0 peer=0x8306a80 f38=47456 i48=0 i4c=0 i100=0
[t=355.190s] KICKPEER e=0 raw30=020000000000000060b9cb0a0000000000653431222c22700000000000000000
```

Answer to the run's question: **yes — `KICKSEND` shows up 10.378 s after
`EVENT_NEWPEER`** (355.190 − 344.812), same ~10.4 s as runs before. Task 4 did
not stop the kick. Again exactly 2 `KICKPEER` lines (both `e=0`), no
`peerremove`. `f38` changed (47456 = `0xb960`, vs 63072 in run 1) while
`i48=i4c=i100=0` again; `raw30` qwords: `+0x30=0x2`, `+0x38=0x0acbb960`,
`+0x40=0x70222c2231346500`, `+0x48=0x0`.

## Fix run 1 — STILL KICKED

Task 5 live verification of the Task 4 fix (`personalStatGroupID` for
non-host `getProfileName` rows). Host build `./build.sh`; the same DLL was
on both machines: `dbghelp.dll` 276480 bytes, md5
`3274895b09433796a8bf66ed8f52c52d` (verified on the joiner before install,
game quit, old DLL moved aside). No `AOE2LAN_REL` pin. Evidence is
`## Probe run 2` above (host commit `b33de3f`): host log
`logs/lanhook-252-10082908.log`, `EVENT_NEWPEER` t=344.812 s, `KICKSEND`
t=355.190 s, no `peerremove`.

**Kicked 10.378 s after join** (355.190 − 344.812), same ~10.4 s as every
run before. The joiner still showed the lobby 2 minutes later — the known
dead-lobby pattern; the host log decides. `KICKPEER` again `e=0` only,
`f38=47456` (changed from run 1's 63072), `i48=i4c=i100=0`.

Verdict: the Task 4 reply fix did **not** stop the kick; it was never
proven to be the cause. Per the plan, go back to Task 3 and re-probe —
no further guesses.

## Task 3 redo — probe runs 1 vs 2

Facts only, from `## Probe run 1` and `## Probe run 2` above. No fix named.

| field | probe run 1 | probe run 2 | stable? |
|---|---|---|---|
| `+0x30` qword | `0x2` | `0x2` | stable |
| `+0x38` qword | `0x812af660` | `0x0acbb960` | changed (top 32 bits 0 in both) |
| `f38` (low WORD of `+0x38`) | 63072 (`0xf660`) | 47456 (`0xb960`) | changed; neither 3 nor 4 in either run |
| `+0x3c` i32 (high half of `+0x38` qword) | 0 | 0 | stable |
| `+0x40` qword | `0x01dd827034840c00` | `0x70222c2231346500` | changed |
| `i48` (`+0x48` i32) | 0 | 0 | stable |
| `i4c` (`+0x4c` i32) | 0 | 0 | stable |
| `i100` (`+0x100` i32) | 0 | 0 | stable |
| `peerAdd` body | `callNum=39&connect_id=1196910612&match_id=1196910612&profile_ids=[2949963597078017023]&race_ids=[-1]&sessionID=1196910612&statGroup_ids=[0]&teamIDs=[0]` | `callNum=60&connect_id=1196913112&match_id=1196913112&profile_ids=[2949963597078017023]&race_ids=[-1]&sessionID=1196913112&statGroup_ids=[0]&teamIDs=[0]` | same except per-session ids (`callNum`, `connect_id`/`match_id`/`sessionID`) |

Context differing between the runs: run 1 was `AOE2LAN_REL=2` (DLL
`f5edc4a2…`), run 2 had no pin and rotation served cand=2 (DLL
`3274895b…`, the Task 4 build). The `KICKSEND` stack frames are identical
in both runs. Changed fields are the low 32 bits at `+0x38` and the
`+0x40` qword; everything else above is stable. Probe run 3 (widened
dump, `peer+0x00..0xff`) is pending a host build/run.

## Probe run 3

Task 5b widened dump (`ea427fb`), Linux host 2026-12-10 ~20:50 +06. Same
DLL on both machines (host-built, served to joiner, downloaded
20:51:10 per HTTP log): `dbghelp.dll` 278016 bytes, md5
`97543930af7507463a2e7345ebed7c50`. No `AOE2LAN_REL` pin (rotation served
cand=2 at join). Host log `logs/lanhook-244-11168465.log` (game pid 103074),
sessionID `1196914196`.

```
[t=176.456s] rlink INFO: "WorldwideAdvertisementService::Process - EVENT_NEWPEER" a0=0x0000000000000002 a1=0x0000000000000000 a2=0x000000000000000f a3=0x0000000000000000
[t=176.630s] HTTP REQ /game/party/peerAdd
[t=176.630s] HTTP BODY callNum=50&connect_id=1196914196&match_id=1196914196&profile_ids=%5B2949963597078017023%5D&race_ids=%5B-1%5D&sessionID=1196914196&statGroup_ids=%5B0%5D&teamIDs=%5B0%5D
[t=177.033s] RELSHAPE n=2 cand=2 callNum=51 fullpath=/game/relationship/getRelationships?callNum=51&connect_id=1196914196&sessionID=1196914196
[t=186.826s] KICKSEND 00 b=0000000140000000 t=0000000000110000 +0x6402d0 +0x644000 +0x6439ed +0x6434ac +0x40d134 +0x774210 +0x774238 +0x430e34
[t=186.826s] KICKPEER mgrcount=1 beg=0x7e53eed0 end=0x7e53eee0
[t=186.826s] KICKPEER e=0 peer=0x818fb140 f38=46736 i48=0 i4c=0 i100=0
[t=186.826s] KICKPEER e=0 raw30=020000000000000090b6637e00000000003057714f6339420000000000000000
[t=186.826s] KICKPEER e=0 off=0x0 dump=006f66430100000090c444800000000018ca448000000000e6cb448000000000
[t=186.826s] KICKPEER e=0 off=0x20 dump=02223a322c22506c90ec537e00000000020000000000000090b6637e00000000
[t=186.826s] KICKPEER e=0 off=0x40 dump=003057714f63394200000000000000009bbc1a6b000000000000000000000000
[t=186.826s] KICKPEER e=0 off=0x60 dump=000000000000000000000000000000000f000000000000001476574700000000
[t=186.826s] KICKPEER e=0 off=0x80 dump=e022eb6c00000000901e860a00000000030000000300000001373235372e3020
[t=186.826s] KICKPEER e=0 off=0xa0 dump=5ebc1a6b0000000000222c2253616d70c0ec537e000000000000000000000000
[t=186.826s] KICKPEER e=0 off=0xc0 dump=a0ee537e000000000000000022352e3900000000000000000000000000000000
[t=186.826s] KICKPEER e=0 off=0xe0 dump=000000000000000000000000000000000000000000000000003a224e6f6e6522
```

Notes:

- Kick 10.370 s after `EVENT_NEWPEER` (186.826 − 176.456) — same ~10.4 s.
- `mgrcount=1` (`end-beg=0x10`) explains why only `e=0` is ever dumped.
  11 `KICKPEER` lines total (1 mgrcount + 2 raw30-style + 8 widened dumps);
  no `peerremove`.
- `f38=46736` (`0xb690`, changed again; runs: `0xf660`, `0xb960`, `0xb690`),
  still neither 3 nor 4; `i48=i4c=i100=0` again. `+0x30` qword still `0x2`;
  `+0x38=0x7e63b690`, `+0x40=0x4239634f71573000`, `+0x48=0x0`.

Task 5b complete: `## Task 3 redo — probe runs 1 vs 2` (`ea427fb`) and
`## Probe run 3` above (`b3d09a7`) are both in this file, and the widened
dump fired on the host at the kick. Next step is analysis of the widened
dump under a new plan task — Task 6 remains blocked until a join
survives 120 s.
