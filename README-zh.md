# Ascent RX — N3 僅接收提案

DJI Goggles N3（zv300，韌體 01.00.0900）tinkerglass 上的 CADDX Ascent
僅接收 spectator mod alpha scaffold。**無 TX，尚無 live demod。**

## 實測波形參數
- ANT3 單路 int8 IQ、5740 MHz、BW20（5MHz 已否決）
- 校準已解：LO +495kHz、k=+45、rank-2
- IDR 達標、HEVC replay 40/40、連續 live realtime 未證

## 平台卡點（2026-12-25 實測）
A55 bin 在 dji_services 無法讀 reserved SHARERAM，probe4 四變體全
EPERM/EFAULT、零寫入。Live demod 需 CEVA/hook 存取路徑。

## 本 scaffold
只宣告與 host 驗證參數，menu action 印參數不寫入。`make test` 驗證。
