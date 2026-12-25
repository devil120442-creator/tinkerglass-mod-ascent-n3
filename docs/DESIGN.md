# Design

Goal: receive-only Ascent spectator on N3. TX last, separate approval/radiation proof.

Stages:
0. Params scaffold (this PR): measured constants, host tests, evidence doc.
1. Access path: analog AP hook READ_MEM/W32 or service-domain session inventory;
   GPIO/radio side effects must be declared; probe-only first, write separate approval.
2. IQ pipe: ANT3 int8 5740 BW20 into CEVA resample/FFT/equalize/soft/LDPC,
   A55 display only; A55 golden assets as reference.
3. Selection diversity before 4-antenna MRC (quad shelved behind CEVA demod).

Non-goals: TX, seize in this scaffold, GPIO toggles, firmware update, G3 package on N3.
Evidence levels: replay-proven demod/display; live realtime unproven; SHARERAM EPERM hardware-proven.
