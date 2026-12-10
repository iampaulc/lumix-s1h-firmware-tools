# lumix-s1h-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix S1H** (`S1H__V28.bin`, v2.81 (0x0281)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **S1H** ("MC893" (rev 0x0281)) |
| **Firmware File** | `S1H__V28.bin` (86.80 MB, v2.81 (0x0281)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 53 (7 plain/sparse [flg=2], 46 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/ff/zip/S1H__V28.zip |

## Usage

```bash
node open-camera-firmware.mjs info S1H__V28.bin
node open-camera-firmware.mjs unpack S1H__V28.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
