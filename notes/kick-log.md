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

## Task 5c — who is param2

Decompiles: `notes/kick-decomp/` (preserved this task). Plan batch:
`kickchain2.c` = `0x140643a20` (PacketEnd), `0x14063fca0` (socksWrite),
`0x140797050` (queue-grow). Follow-ups from `find_callers.py` (one caller
site each for the three validators, all in wrapper `0x14040d070`):
`kickchain2b.c` (wrapper, `0x140797b90` header back-patch), `kickchain2c.c`
(`0x1406413b6` Socks::Send entry, `0x1406597d0`, `0x140641560`
Socks::AnimateAll tick), `kickchain2d.c` (`0x14063dbe0` socksConnect,
`0x14063d7b0` connect-complete), `kickchain2e.c` (`0x14063e770`
Socks::Connect, `0x14063f060` socksRead), `kickchain2f.c` (`0x14063d400`
socksOpen, `0x140644620` Socks::Bind), `kickchain2h.c` (`0x14063b310` peer
factory), `kickchain2i.c` (`0x14040c8f0` create-peer wrapper),
`kickchain2j.c` (`0x140653100`, `0x140645490` Socks::Accept),
`kickchain2k.c` (`0x140774210` BattleServerRelay send wrapper).
(`kickchain2g.c` was a byte-pattern false lead, not preserved.)

Correction to the plan's Verified facts: for mode `+0x100 == 0` the
PacketBegin/PacketSend/PacketEnd condition
`(x != 4) && (((x - 3) & 0xfffc) != 0 || x == 4)` passes for
`x in {3,4,5,6}` (5: `(5-3)&0xfffc == 0`; 6: `(6-3)&0xfffc == 0`),
not only {3,4}. 7+ rejects; 0,1,2 reject.

(a) Same type in all three: **yes.** Wrapper `FUN_14040d070`
(`kickchain2b.c:40-52`) locks the mutex at `outer+0x10`, passes
`outer+0x60` as arg1 and the *same* `param_2` pointer unchanged to
PacketBegin `0x140643440` (call at `0x14040d106`), PacketSend-mid
`0x140643670` (`0x14040d11b`, payload `param_3`, length `param_4`), then
PacketEnd `0x140643a20` (`0x14040d12f`), sharing the stack out-param
(`uStackX_8`, filled by PacketBegin with `{+0x48 qLen, +0x4c qStart}`).
Shared fields read on `param_2`: `+0x38` u16 state, `+0x40` send-queue
buffer ptr, `+0x48` i32 qLen, `+0x4c` i32 qStart, `+0x50` i32 qEnd
(cleared on the mode-1 path), `+0xf0` i32 socket id and `+0xf8` i64
SOCKET (PacketEnd direct send + all log lines), `+0x100` i32 protocol
mode, `+0x158` TLS object ptr (PacketEnd mode-1 and socksWrite). The
standalone entry `0x14064394d` (PacketSend) uses the same layout via
unregister `unaff_R13` (`+0xf0/+0xf8` log, `+0x40` queue write).
Naming from log strings: `0x140643440` = `Socks::PacketBegin`,
`0x140643a20` = `Socks::PacketEnd`, `0x14063fca0` = `Socks::socksWrite`,
`0x140641560` = `Socks::AnimateAll`, `0x1407976e0` = queue writer
(QueueAppend/QueueWrite), `0x140797b90` = queue header writer,
`0x140797050` = queue grow (`malloc`/`free`, doubles capacity).

(b) Constructed by `FUN_14063b310(ctx, mode, tlsArg)` (`kickchain2h.c`):
**heap**, `operator new(0x168)`, zero-init, `+0xf0` = ctx id counter
(`*(ctx+0x14)++`), `+0xf8` SOCKET = -1, `+0x100` = mode arg,
`+0x150` = tlsArg, both queues `malloc(0xffff)` (send queue at `+0x40`
labelled `"Socks::SendQueue"` at `+0x58`, receive queue at `+0x98`
labelled `"Socks::ReceiveQueue"` at `+0xb0`), inserted in the ctx
intrusive list via a `0x18` node (`node[2]` = peer) — the list
AnimateAll walks (`plVar12[2]`). Not a global, not stack. Creators:
wrapper `FUN_14040c8f0` (enum 0 -> mode 0, tlsArg = `*(outer+8)`;
enum 1 -> mode 1, tlsArg 0; other -> NULL), `FUN_140653100` (mode 0
hardcoded), Socks::Accept `FUN_140645490` (mode inherited from
listener, tlsArg 0 then copied from listener `+0x150` if present).

(c) PacketEnd type handling (`kickchain2.c:288-293`, call site
`0x140643ffb`): after header back-patch
`FUN_140797b90(peer+0x40, qLenBefore, htons(payloadLen))` succeeds,
`state == 6 || (state-7) < 4` (i.e. 7..10) -> call socksWrite
`FUN_14063fca0` immediately. Types 6,7,8,9,10 all do the same (flush
now); any other state leaves the packet queued for AnimateAll's
write-ready flush (`kickchain2c.c:1439`). Mode `+0x100 == 1` never
reaches this: PacketEnd `send()`s directly (or via TLS object
`FUN_140647260` at `+0x158`) and zeroes qLen/qEnd. **Which call enqueues
the 31-byte packet:** none inside PacketEnd/socksWrite. Enqueue is the
wrapper chain — PacketBegin writes a 2-byte placeholder via
`FUN_1407976e0(peer+0x40, tmp, 2)` at `0x1406434a7`; PacketSend-mid
writes the caller's payload via `FUN_1407976e0(peer+0x40, payload, len)`
(`kickchain.c` PacketSend tail); PacketEnd back-patches the u16be
length via `FUN_140797b90` at `0x140643f46`; socksWrite then `send()`s
from `buf+qStart`. The payload bytes themselves are built by the
session layer above the wrapper (stack: `0x140774210`
BattleServerRelay::Send wrapper, virtual slot +0x78, source string
`rlink\internal\relay\battleserverrelay\battleserverrelay.cpp`;
`0x140430bc0` above it). That builder was not decompiled in this task.

(d) Writers of `param_2+0x38` (u16 state): factory = 0 (`kickchain2h.c`);
`FUN_14063e770` Socks::Connect = 4 when hostname needs async resolve
(`kickchain2e.c:329`, DNS handle at `+0x08`); `FUN_14063dbe0`
socksConnect = 3 on `WSAEINPROGRESS (0x2733)`, deadline `+0x108` =
now+10000 (`kickchain2d.c:205`); `FUN_14063d7b0` connect-complete = 6,
creates TLS object at `+0x158` when `+0x150` ctx present
(`kickchain2d.c:600`); Socks::Accept = 6 (UDP-associate and plain TCP),
= 5 when listener has a TLS ctx (TLS handshake; `kickchain2j.c:213,348,413`);
AnimateAll tick = 7->8/9 on sendwait drained or 10000 ms timeout
(`9 - (+0x158 != 0)`), 8->9 TLS-shutdown done/timeout, 9->10/11 after
`shutdown(SD_SEND)`, 10->11 on flag `&4`, 11 closesocket then resets
state 0 (zeroes `+0x48..0x53`, `+0xa0..0xab`, `+0x108`, socket=-1)
(`kickchain2c.c:611,619,947,1021,1111`). No writer of state 7 was found
in the decompiled set (the disconnect initiator is elsewhere).
Writers of `param_2+0x100` (i32 protocol): **only the factory**
`FUN_14063b310` (`mov [peer+0x100], ebx` at `0x14063b3c4`,
`kickchain2h.c:52` in decompile). Values are chosen by its callers in
(b): 0 or 1 only; no creator of values >= 2 was found. Effect read in
`FUN_14063d400` socksOpen: `+0x100 == 0` -> `socket(AF_INET,
SOCK_STREAM, IPPROTO_TCP=6)`; `!= 0` -> `socket(AF_INET,
SOCK_DGRAM, IPPROTO_UDP=17)`.

Kick-send deduction (stack frames from probe runs 1-3:
`+0x6402d0` socksWrite after `send`, `+0x644000` PacketEnd return after
socksWrite call at `0x140643ffb`, `+0x40d134` wrapper return after
PacketEnd call at `0x14040d12f`; `+0x6434ac`/`+0x6439ed` PacketBegin/
PacketSend queue-write returns treated as stale-slot corroboration
only, per plan gotcha): PacketEnd took the mode != 1 branch, state was
in {6,7,8,9,10}, and socksWrite's guard `!(mode==0 && state!=6)` passed.
Combined with PacketBegin dispatch: **(mode 0, state 6) or
(mode not in {0,1}, state 6..10).** Known creators only make mode 0/1
and mode 1 is excluded by the stack, so the real `param_2` at kick time
was almost certainly mode 0 / state 6 — a connected TCP Socks peer.
The three validators did **not** reject this send; the kick decision
was made above the Socks layer (BattleServerRelay/session caller).

Reinterpretation of probe run 3's mgr-list object (facts only):

| field | run 3 value | read |
|---|---|---|
| `+0x00` | `0x143666f00` | vtable-shaped ptr; **no entry** `vtable=0x143666f00` in `notes/rtti_tables.json` (checked whole file) |
| `+0x08/+0x10/+0x18` | `0x8044c490`, `0x8044ca18`, `0x8044cbe6` | heap pointers |
| `+0x20` | bytes `\x02":2,"Pl` | JSON fragment inside a string member |
| `+0x30` | `2` | small int / string header |
| `+0x38` | `0x7e63b690` (f38=46736) | heap pointer, not a state enum |
| `+0x40` | bytes `\x000WqOc9B` | ASCII (id/guid text), not a queue buffer ptr |
| `+0x48/+0x4c` | 0, 0 | — |
| `+0x50` | `0x6b1abc9b` | id-like; `+0x54` = 0 (a real send queue's qSize here is `0xffff` from the factory) |
| `+0x70` | 15 | std::string SSO capacity marker shape |
| `+0x78` | `1196914196` | this run's `peerAdd` sessionID |
| `+0x90` | i32 3, i32 3 | two small ints |
| `+0x98/+0xa8/+0xc8/+0xf8` | `\x017257.0 `, `\0","Samp`, `"5.9`, `:"None"` | more JSON/text fragments |

**This object cannot be `param_2`.** A real Socks peer has no vtable
(factory is plain `new(0x168)` memory, `+0x00` is a u16 flags field),
its `+0x40` is a `malloc(0xffff)` queue buffer and `+0x54` capacity is
`0xffff`; this object holds JSON text and the `peerAdd` sessionID at
`+0x78` — an advertisement/member object. Independently, the
`+0x6434ac` frame proves PacketBegin took its dispatch (queue-write)
path for its real `param_2` (see Status correction).

## Task 5c — run 3 timeline

**Blocked by missing file, recorded as fact:** host log
`lanhook-244-11168465.log` is not on this (joiner) machine — absent
from `./logs/`, from `D:\aoe2lan-repo\logs\`, and from repo git
history. The host (`100.109.201.126`) answers ping, but no ssh
keys/config exist on this machine and no remote-access method is
documented in the handoff. So the host lines between `EVENT_NEWPEER`
t=176.456 s and `KICKSEND` t=186.826 s cannot be listed here, and the
PlayerReadyRequest arrival time on the host is **not** in the available
evidence. What exists is already copied in `## Probe run 3` above
(NEWPEER, peerAdd, RELSHAPE, KICKSEND/KICKPEER). Joiner-side log
`lanhook-15728-7606140.log` (joiner clock, not host arrival) shows the
joiner sending PlayerReadyRequest at t=41.078/41.422/41.781 s.
GUESS (labelled guess, not a finding): the recurring 10.37-10.4 s
matches a 10000 ms deadline shape (AnimateAll/connect deadlines are
now+10000 in ms), but which deadline fires is not proven by any
available log line.

Task 5c done except the host-log timeline above, which needs the host
log file. No DLL built/deployed, no `srvclient.py` run (analysis only,
per plan).


## Task 5d — probe code added (live run pending host)

Code change (this machine): `dev/lanhook/iathook.c`, inside the existing
`KICKSEND` block in `Hook_send`, immediately after the KICKPEER block.
Existing KICKPEER dump unchanged. Added heuristic `KICKCAND` stack scan
(labelled heuristic in comments): from `&anchor` to
`min(sbase-8, anchor+0x4000)`, step 8, accept qword `cand` only if every
read (inside `HC_TRY`) passes: `cand` nonzero and `< base`,
u16 `+0x38` in 0..16, i32 `+0x100` in {0,1}, qword `+0x40` nonzero with
low word != `+0x38` value. Cap 8, exact-duplicate pointers skipped.
Line per candidate: `KICKCAND ptr=... f38=... i48=... i4c=...
i100=... f0=... raw40..4f=<16 hex @+0x40> rawf0=<16 hex @+0xf0>`
via existing `hput`/`dput`/`iput_i32`. No KICKREAL branch (Task 5c
found no global for param_2; factory heap object in ctx list).
`g_KickProbe <= 16` unchanged. Expected real candidate from Task 5c:
f38=6, i100=0, +0x40 = send-queue buffer, +0x54 qSize = 0xffff.

Offline proof (this machine, 2026-12-10): Windows `build.cmd` ->
`=== build ok ===` (pre-existing warnings only); `srvtest.exe 110` +
`python srvclient.py` -> `PASS` (exit 0, all cases incl.
`getProfileName non-host: personalStatGroupID=79017023 (want 79017023)`).
Windows-built DLL here: 287744 B, md5
`087c1a006b00245c0e20e5412ae85253` — **not** the host build; the live
run must use a host `./build.sh` build (md5 will differ).

**Live portion NOT done here** (needs the Linux host + both games):
host `./build.sh` (note md5) -> deploy to both machines, games quit
first, old DLL aside, md5 verified on joiner -> host game restart ->
joiner restart -> join -> host log watch
`grep -E "KICKSEND|KICKPEER|KICKCAND|EVENT_NEWPEER" logs/lanhook-*.log`.
Paste the `KICKSEND` + `KICKCAND` lines here under `## Probe run 4`
(or record explicit `0 candidates`). Task 5d Status stays unticked
in PLAN-KICK.md until that live run is captured.


## Probe run 4

Task 5d live run, Linux host 2026-12-10. Same DLL both machines:
287744 B Windows build was NOT used; host `./build.sh` build
281088 bytes, md5 `25482ce2a2c15b54b41ae5f5a98bbcb3` (contains
`KICKCAND`), served to the joiner and installed there with the game
quit (old probe-run-3 DLL backed up joiner-side). Host log
`logs/lanhook-244-13778138.log` (host-side; lines below are the
friend/host operator's verbatim grep output pasted into this log —
the full host log file itself is still only on the host).

Kick 10.377 s after Bijoy's `EVENT_NEWPEER` (116.340 − 105.963) —
same ~10.4 s as every run before. (An earlier `EVENT_NEWPEER`
a0=1 at t=37.985 s is not Bijoy's join; his is a0=2 at t=105.963 s,
matching runs 1–3.)

```
[t=37.985s] rlink INFO: "WorldwideAdvertisementService::Process - EVENT_NEWPEER" a0=0x0000000000000001 a1=0x0000000000000011 a2=0x000000000000000f a3=0x0000000053b61400
[t=105.963s] rlink INFO: "WorldwideAdvertisementService::Process - EVENT_NEWPEER" a0=0x0000000000000002 a1=0x0000000000000010 a2=0x000000000000000f a3=0x0000000000000000
[t=116.340s] KICKSEND 00 b=0000000140000000 t=0000000000110000 +0x6402d0 +0x644000 +0x6439ed +0x6434ac +0x40d134 +0x774210 +0x774238 +0x430e34
[t=116.340s] KICKPEER mgrcount=1 beg=0x7f33c0a0 end=0x7f33c0b0
[t=116.340s] KICKPEER e=0 peer=0x7f9480d0 f38=56832 i48=0 i4c=0 i100=0
[t=116.340s] KICKPEER e=0 raw30=020000000000000000de987e0000000000746973656d656e0000000000000000
[t=116.340s] KICKPEER e=0 off=0x0 dump=006f664301000000a03f1c6d0000000028451c6d00000000fc461c6d00000000
[t=116.340s] KICKPEER e=0 off=0x20 dump=022e3230312e313260be337f00000000020000000000000000de987e00000000
[t=116.340s] KICKPEER e=0 off=0x40 dump=00746973656d656e0000000000000000a6c61a6b000000000000000000000000
[t=116.340s] KICKPEER e=0 off=0x60 dump=000000000000000000000000000000000f000000000000004680574700000000
[t=116.340s] KICKPEER e=0 off=0x80 dump=4019857e00000000c085ec080000000003000000030000000138303626646174
[t=116.340s] KICKPEER e=0 off=0xa0 dump=69c61a6b00000000003d30266465736390be337f000000000000000000000000
[t=116.340s] KICKPEER e=0 off=0xc0 dump=70c0337f00000000000000006526686f00000000000000000000000000000000
[t=116.340s] KICKPEER e=0 off=0xe0 dump=00000000000000000000000000000000000000000000000000696e61626c653d
[t=116.340s] KICKCAND ptr=0xbe7b8f0 f38=6 i48=31 i4c=0 i100=0 f0=0 raw40..4f=4020077f000000001f00000000000000 rawf0=0000000000707261a806000000000000
[t=116.340s] KICKCAND ptr=0x14fbe0 f38=0 i48=105167520 i4c=0 i100=0 f0=0 raw40..4f=1872214301000000a0ba440600000000 rawf0=00000000000000000f00000000000000
[t=116.340s] KICKCAND ptr=0x7f948150 f38=0 i48=0 i4c=1869096549 i100=0 f0=0 raw40..4f=70c0337f00000000000000006526686f rawf0=0000000000000000ffffffff00000000
[t=116.340s] KICKCAND ptr=0x7f881808 f38=0 i48=32000 i4c=0 i100=0 f0=-1 raw40..4f=0700000000000000007d000000000000 rawf0=ffffffffffffffff0000000000000000
[t=116.340s] KICKCAND ptr=0xbb8090 f38=2 i48=2140444976 i4c=0 i100=0 f0=7 raw40..4f=0f000000000000003099947f00000000 rawf0=07000000000000000000000000000000
[t=116.340s] KICKCAND ptr=0xbb8468 f38=0 i48=15 i4c=0 i100=0 f0=0 raw40..4f=02000000000000000f00000000000000 rawf0=00000000000000000700000000000000
[t=116.340s] KICKCAND ptr=0xbb8470 f38=2 i48=2129505408 i4c=0 i100=0 f0=7 raw40..4f=0f0000000000000080aced7e00000000 rawf0=07000000000000000000000000000000
[t=116.340s] KICKCAND ptr=0x10df60 f38=0 i48=0 i4c=0 i100=1 f0=0 raw40..4f=01000000000000000000000000000000 rawf0=00000000000000000000000000000000
```

Candidate analysis (1st line is the real `param_2`; rest are scan
false positives, cap of 8 was hit):

| KICKCAND ptr | verdict | why |
|---|---|---|
| `0xbe7b8f0` f38=6 i48=31 i4c=0 i100=0 f0=0, `+0x40`=0x7f072040 heap ptr, `+0xf8` socket=0x6a8 | **real param_2** | state 6 (connected), mode 0 (TCP), qLen(+0x48)=**31** = the exact packet length being sent, qStart(+0x4c)=0, send-queue buffer is a heap pointer, socket id 0 at +0xf0. Matches the Task 5c prediction field-for-field. |
| `0x14fbe0` f38=0, `+0x40`=0x143227218 (image-range ptr) | false | not a queue buffer; state 0 |
| `0x7f948150` | false | = mgr object `0x7f9480d0` + 0x80, i.e. inside the advertisement object (its `+0x38` is mgr `+0xb8`=0) |
| `0x7f881808` f0=-1, rawf0 all-FF | false | garbage fields |
| `0xbb8090` / `0xbb8470` f38=2, `0xbb8468` | false | listener-shaped/other allocations (two are 8 bytes apart, overlapping reads); qLen garbage, not 31 |
| `0x10df60` i100=1 | false | raw40=`01 00…`, no queue buffer |

Conclusion: the real `param_2` at kick time was **mode 0 (+0x100=0),
state 6 (+0x38=6), qLen 31, qStart 0** — a normal connected TCP
Socks peer. PacketBegin/PacketSend/PacketEnd all passed; the 31-byte
remove packet was enqueued through the standard wrapper and flushed
by socksWrite. The kick decision was made above the Socks layer, as
Task 5c deduced. `KICKPEER` again dumped only the mgr-list object
(f38=56832 this run; JSON fragments `".201.12"`, `"tisement"`,
`"&host"`, `"3036&dat"`, `"="enable…` in its strings) — baseline
comparison as designed.

Task 5d complete: code + offline PASS (`ef85699`) and this live
capture. Next: Task 5e.

## Task 5e — offline trace (blocked, no edit)

Decompiles this run (game folder `dev/ghidra-dec/`, NOT in repo):
`kick430.c`, `kick431.c`, `kickready.c`, `kickce440.c`, `kickser*.c`,
`kickcallers.c`, `kickdisp.c`, `kicked510.c`, `kickpr.c`, `kickae40.c`,
`kickee940.c`, `kickeebc0.c`, `kickeede70.c`, `kickslot.c`, `kickda190.c`,
`kickd9da0.c`, `kickda360.c`, `kickenv.c`, `kick9.c`, `kickdbb.c`,
`kickd930.c`, `kickd2da0.c`. No `dev/lanhook/*.c` edited, no build run
(no code change to proof).

Attempt 1 — the send stack (`0x140430e34`):
`pdata_bounds.py 0x140430e34` → function `0x140430bc0..0x140430f8f`.
That function is a generic peer-message wrapper (Peer.cpp):
serializes its `param_2` via `FUN_140429730` as
`[0x13][dest station][src byte][payload]`, then calls
`BattleServerRelay::Send` (`0x140774210`, vf+0x28), then the Socks
wrapper `0x14040d070`. Its only direct caller is `0x1404310c0`
(Peer::Send, call site `0x140431456`): bypassed when
`param_1[0x58]!=0` ("marked for deletion"), serializes `param_2`
message via vf+0x18 into a buffer, wraps it in an envelope object
(`FUN_14042d930`, vtable `0x143666ec8`, type **15**, fields
flags+0x40/A+0x41=0/B+0x45=-1/C+0x49=0/D+0x4b=-1), skips send iff
message type (`param_2[1]`)==12, else calls `0x140430bc0`.
Envelope serializer `0x14042ade0`: `[0x0f][15 field bytes][buffer]`.
So the 31-byte packet structure is fully determined:
Socks hdr(2) + `13 dest src` + envelope15(16) + inner message.
Measured inner message (joiner log `lanhook-15728-7606140.log`
t=41.078s, same stack/signature as host kick):
`001d 13 01 02 0f 0000000000 ffffffff 0000 ffffffff 09 01 06 00000000000000`
= type **9** (`Session::SendData`, `0x1402ca930`, serializer
`0x1402da7e0`): `[09][byte=01][u16 len=6][flag=00][data5=00 00 00 00 00]`.
Total 31 with dataLen=5. Type 7/8 disconnect packets (`0x1402d2c00`/
`0x1402d2a50` → shared serializer `0x1402dca20`) are
`[type][reason u32][u16 strlen][string][byte]` = 8+len bytes;
31 bytes would need an 18-char hint whose chars 9–11 are
`09 01 06` (non-ASCII) — implausible. Type 6 = 12 bytes fixed,
type 13 = 1 byte. Conclusion: the KICKSEND 31-byte packet on the
host is a **type-9 SendData packet with 5-byte inner data**
(buf[26]=data[2]=0 in all measured runs), structurally identical
to the joiner's own connect packet. It is sent via the generic
Peer::Send chain; it is not itself a RemovePeer encoding and
contains no reason-1000 field.

Attempt 2 — PlayerReadyRequest host path:
String xrefs (gametext LEA scan):
`Accepted PlayerReadyRequest; profileID=%lld isReady=%d`
@`0x14367c418` ← `0x1402f7781` in **`0x1402f74e6`**.
That handler parses `[u8][profileID u64][isReady u8]`, then:
- if `*(session+0x328) != 0` → log `Rejected PlayerReadyRequest,
  state is not MS_Setup`, return (no kick call);
- else log Accepted, scan slots at `session+0x310..0x318`
  (stride 0x210, `slot+0x08`==profileID): if not found, return;
  if `slot+0x1d8` (isReady) already equals new value, return;
  else set it and call `FUN_1403001c0(service, sessionID)`.
Dispatcher `0x1402f58e0` (OnMessageEvent) only validates
(from-host/to-host/ourself/corrupt) and queues; rejects log+return.
`FUN_1403001c0`: if session vf+0x140 (IsHost) → `FUN_1402c62a0`
(GetState logging, session+0x90/0x94), `*(session+0x468)++`,
if `*(byte*)(session+0x98)!=0` → `FUN_140356b70` (needs state==3
and `*(param3+0x130)==1`, serializes type-4, logs
`UpdateAdvertisementInfo - read stream failure` on failure),
then stamps slot version `slot+0x68` from +0x468.
No field read here originates from a fake-server reply, and no
measured bad value exists for any of them (host log missing).

Attempt 3 — reason-1000 entries (PeerRemove path):
Internal `PeerRemove` = `0x140309310` (logs
`peerremove - peerIDRemoved=%s, reasonID=%d...` with reason from
DisconnectInfo; switch: 109→cat0, 116(0x74)→cat1, 1000–1999→cat4/
sub=reason−1000, ≥2000→cat2; then calls `UpdateSlotInfo`
`0x1403018d0` and `FUN_1403001c0`). Public wrapper `0x14030ad40`
(reason+hint → DisconnectInfo) is called only by
`PeerRemoveAll` `0x14030ae40`. Single-peer notification is
`Session::KickOut` `0x1402cf3a0` (type7 broadcast
`0x1402d2c00` + `DisconnectPeer` `0x1402d2da0` queueing a death
event → dispatcher `0x140358640` case 2 → `0x140309310`).
KickOut callers measured: `0x1403018d0` UpdateSlotInfo passes
reason **109** (`[rbp-0x48]=0x6d`, hint `...UpdateSlotInfo - No
available slots`, dest `*(char*)(player+0x5e0)`, gated on
"no available slot" scan); `0x1402ed510` (KickStation) forwards
caller reason (callers pass 116 or 2000+byte). None is 1000.
Reason 1000 is instead added in exactly two places:
`0x1402eebc0` calls `0x1402eed70` (PartyService::Disconnect →
DisconnectAsync job → PeerRemoveAll) with `reason = byte+1000`
(`add r8d,0x3e8` @`0x1402eec2f`), reached from `0x1402ee940`
(IsHost check; non-host posts type-3 notify + async job) and
`0x1402fd8f0` (MMT_JoinCommandRequest handler, command==3);
and thunk `0x140539e20` (`movzx edx,dl; add edx,0x3e8; jmp
0x140539e30` → `0x1402eed70`), a vtable slot at `0x14366fd68`
whose game-layer callers were not pinned in this run. Those
paths disconnect the whole session (reason1000+sub, sub=0 ⇒
1000); the caller that fires after PlayerReadyRequest on the
host is therefore game-layer code upstream of the rlink
PartyService, and its gating field was not identified.

VERDICT2: **cannot be written** — no function was found that
rejects because a measured object+offset equals a measured bad
value at kick time, and no writer→origin chain to a fake-server
reply field or joiner packet field was established. Per plan
("No measured field, no edit"), no code was changed.
Suspects re-checked against evidence, not changed:
`peerAdd` body `race_ids=[-1]`, `statGroup_ids=[0]` and
`matchMembers` entries in loginsrv.c (`emit_advertisement_x`,
`build_host_reply`: `"statGroupID":0,"raceID":-1,"teamID":-1`)
are measured in host logs, but no decision read of slot
race/statGroup/team was found in the decompiled paths above
(PlayerReady handler reads only state/slot profileID/isReady;
UpdateSlotInfo reads slot availability/station fields).
Changing them now would be a blind guess.

Missing evidence (same as Task 5c step 4): host log window
`EVENT_NEWPEER`..`peerremove` from `lanhook-244-13778138.log`
(or a fresh run). The lines that pin the decision are, on the
host: `Accepted/Rejected PlayerReadyRequest`,
`Rejecting packet type ...`, `Disconnect called with
reasonID %d - %s`, `Session disconnect is marking PeerID %u
for death`, `Kicking player = %s - no available slots`, and
`peerremove - peerIDRemoved=%s, reasonID=%d, reason debug
hint - %s` (its hint string names the DisconnectInfo caller).
Task 5e stays unticked; see BLOCKED.md.

