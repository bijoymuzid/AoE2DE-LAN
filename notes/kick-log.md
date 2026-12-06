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
