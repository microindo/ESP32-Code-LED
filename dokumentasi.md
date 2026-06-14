# Dokumentasi: Menyalakan LED dengan Arduino

## 1. Deskripsi Proyek
Proyek sederhana untuk menyalakan dan mematikan LED menggunakan Arduino. LED akan berkedip dengan interval 1 detik. Cocok untuk pemula yang baru belajar mikrokontroler.

## 2. Komponen
| No | Komponen           | Jumlah |
|----|--------------------|--------|
| 1  | Arduino Uno        | 1      |
| 2  | LED                | 1      |
| 3  | Resistor 220Ω      | 1      |
| 4  | Kabel Jumper       | 2      |
| 5  | Breadboard         | 1      |

## 3. Skema Rangkaian

```
        Arduino Uno
    +-----------------+
    |                 |
    |   Pin 13 ---[220Ω]---(+)
    |                       LED
    |   GND    ------------(-)
    |                 |
    +-----------------+
```

- **Pin 13** → Resistor 220Ω → Anoda LED (+)
- **GND** → Katoda LED (-)

> **Catatan:** Pin 13 pada Arduino Uno sudah terintegrasi dengan LED bawaan di board, sehingga LED eksternar bersifat opsional.

## 4. Penjelasan Kode

File: `led_blink.ino`

```cpp
const int ledPin = 13;
```
Mendeklarasikan konstanta `ledPin` dengan nilai 13 (pin yang digunakan).

```cpp
void setup() {
  pinMode(ledPin, OUTPUT);
}
```
`setup()` dijalankan sekali saat program mulai. `pinMode()` mengatur pin 13 sebagai output.

```cpp
void loop() {
  digitalWrite(ledPin, HIGH);
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);
}
```
`loop()` berjalan terus-menerus:
- `digitalWrite(ledPin, HIGH)` → menyalakan LED
- `delay(1000)` → menunggu 1000 ms (1 detik)
- `digitalWrite(ledPin, LOW)` → mematikan LED
- `delay(1000)` → menunggu 1 detik lagi

## 5. Cara Upload

1. Buka **Arduino IDE**.
2. Buka file `led_blink.ino`.
3. Pilih board: **Tools > Board > Arduino Uno**.
4. Pilih port: **Tools > Port > (pilih port Arduino)**.
5. Klik tombol **Upload** (→).
6. Tunggu hingga selesai — LED akan mulai berkedip.

## 6. Troubleshooting

| Masalah                  | Solusi                                   |
|--------------------------|------------------------------------------|
| LED tidak menyala        | Periksa orientasi LED (kaki panjang = +) |
| Upload gagal             | Pastikan board dan port sudah benar      |
| LED redup                | Gunakan resistor nilai lebih kecil       |
| Error "Not in sync"      | Reset Arduino sebelum upload             |

## 7. Pengembangan Lebih Lanjut

- **Variable blink:** Gunakan `analogWrite()` pada pin PWM untuk efek fading.
- **Sensor kontrol:** Hubungkan LDR agar LED menyala saat gelap.
- **Multi LED:** Tambahkan LED di pin lain untuk efek traffic light.
- **Tombol interaktif:** Gunakan push button untuk mengontrol LED.
