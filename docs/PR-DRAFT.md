# PR draft (do not submit without owner approval)

Title: feat(mod): ascent_rx receive-only scaffold for N3 (zv300)

## English
Adds an alpha, receive-only Ascent RX scaffold for Goggles N3 fw01.00.0900:
measured waveform parameters (ANT3, 5740 MHz BW20, LO +495 kHz, k=+45 rank-2),
host tests, and design/evidence docs. No TX, no seize, no radio/GPIO, no live
demod yet. Documents the measured blocker: A55 bin in dji_services cannot read
reserved SHARERAM (probe4 EPERM/EFAULT, zero writes), so live demod needs a
CEVA/hook access path. Requesting review of structure and the access-path direction.
AI assistance was used for drafting/code; hardware results are the author's.

## 中文對照
新增 N3 fw0900 僅接收 Ascent RX alpha scaffold：實測波形參數、host tests、
設計與證據文件。無 TX、無 seize、無 radio/GPIO、尚無 live demod。記錄實測
卡點：A55 bin 無法讀 reserved SHARERAM，live demod 需 CEVA/hook 路徑。
請 review 結構與存取路徑方向。草稿與程式有 AI 協助，硬體結果為作者實測。
