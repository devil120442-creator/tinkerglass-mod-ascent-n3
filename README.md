# Ascent RX — receive-only proposal for Goggles N3

Alpha scaffold for a receive-only CADDX Ascent spectator mod on DJI Goggles N3
(zv300, firmware 01.00.0900) on tinkerglass. **No TX. No live demod yet.**

## Measured waveform parameters
- Antenna ANT3, single int8 IQ lane
- 5740 MHz (F1), BW20 (5 MHz rejected as unusable)
- Calibration solved: LO offset +495 kHz, k=+45, rank-2
- IDR met; HEVC display proven by replay (40/40); continuous live realtime not yet proven
- MCS8-lock bench firmware used for capture; bench only

## Platform blocker (measured 2026-12-25)
A55 bin mod in `dji_services` cannot read reserved SHARERAM: probe4 variants
(ro-mmap tramp/hook, pread, rw-open+ro-mmap) all FAIL EPERM/EFAULT, zero writes.
Preload shares the same domain. Live demod therefore needs a CEVA/hook access
path (analog AP hook or service-domain session), not another A55 bin.

## This scaffold
Declares and host-validates the measured parameters only. Menu action prints
params and writes nothing. See `docs/DESIGN.md`.

## Test
`make test`
