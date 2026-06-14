# Rencana: Menyalakan LED dengan Arduino

## 1. Komponen yang Dibutuhkan
- 1x Board Arduino (Uno/Nano/etc.)
- 1x LED (warna apa saja)
- 1x Resistor 220Ω
- Kabel jumper
- Breadboard (opsional)

## 2. Rangkaian (Wiring)
1. Hubungkan **Anoda (+) LED** ke **Pin digital 13** melalui resistor 220Ω.
2. Hubungkan **Katoda (-) LED** ke **GND** Arduino.

> **Catatan:** Arduino Uno memiliki LED bawaan di pin 13, jadi resistor/LED eksternal opsional untuk percobaan awal.

## 3. Kode (Sketch)

```cpp
void setup() {
  pinMode(13, OUTPUT);  // Set pin 13 sebagai output
}

void loop() {
  digitalWrite(13, HIGH);  // Nyalakan LED
  delay(1000);             // Tunggu 1 detik
  digitalWrite(13, LOW);   // Matikan LED
  delay(1000);             // Tunggu 1 detik
}
```

## 4. Langkah Eksekusi
1. Rangkai komponen sesuai diagram.
2. Hubungkan Arduino ke komputer via USB.
3. Buka **Arduino IDE**.
4. Pilih board dan port yang benar (Tools > Board, Tools > Port).
5. Salin kode ke editor, klik **Upload**.
6. LED akan berkedip setiap 1 detik.

## 5. Variasi (Pengembangan)
- Ubah nilai `delay()` untuk mengatur kecepatan kedip.
- Gunakan pin PWM (3,5,6,9,10,11) dengan `analogWrite()` untuk mengatur kecerahan.
- Tambahkan button sebagai saklar.
- Gunakan sensor (LDR, PIR, dll) untuk kontrol otomatis.
