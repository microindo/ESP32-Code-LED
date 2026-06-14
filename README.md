# ESP32 LED Blink

Proyek sederhana untuk menyalakan dan mematikan LED menggunakan ESP32 atau Arduino.

## Komponen

| Komponen       | Jumlah |
|----------------|--------|
| ESP32/Arduino  | 1      |
| LED            | 1      |
| Resistor 220Ω  | 1      |
| Kabel Jumper   | 2      |

## Rangkaian

```
GPIO13 ---[220Ω]---(+) LED (-)--- GND
```

## Code

```cpp
const int ledPin = 13;
int delayTime = 1000;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  Serial.println("ESP32 LED Blink");
  Serial.println("Kirim angka (100-10000) untuk mengatur delay dalam ms");
  Serial.print("Delay saat ini: ");
  Serial.print(delayTime);
  Serial.println(" ms");
}

void loop() {
  if (Serial.available() > 0) {
    int input = Serial.parseInt();
    if (input >= 100 && input <= 10000) {
      delayTime = input;
      Serial.print("Delay diubah ke: ");
      Serial.print(delayTime);
      Serial.println(" ms");
    } else {
      Serial.println("Masukkan angka antara 100 - 10000");
    }
    while (Serial.available()) Serial.read();
  }
  digitalWrite(ledPin, HIGH);
  delay(delayTime);
  digitalWrite(ledPin, LOW);
  delay(delayTime);
}
```

### Penjelasan

- **`pinMode(ledPin, OUTPUT)`** — Mengatur pin 13 sebagai output.
- **`digitalWrite(ledPin, HIGH)`** — Memberi tegangan HIGH (3.3V) untuk menyalakan LED.
- **`delay(delayTime)`** — Menunggu sesuai variabel `delayTime` (dapat diubah via serial).
- **`digitalWrite(ledPin, LOW)`** — Mematikan LED dengan tegangan LOW (0V).
- **`Serial.parseInt()`** — Membaca angka yang dikirim dari Serial Monitor.
- **Validasi** — Hanya menerima nilai 100–10000 ms.

LED akan berkedip dengan interval yang bisa diatur secara real-time.

## Kontrol Delay via Serial Monitor

Setelah upload, buka **Serial Monitor** (baud 9600) dan kirim angka untuk mengatur kecepatan kedip LED dalam milidetik.

| Perintah  | Hasil                          |
|-----------|--------------------------------|
| `500`     | LED kedip setiap 500ms         |
| `2000`    | LED kedip setiap 2 detik       |
| `100`     | LED kedip setiap 100ms         |
| `10000`   | LED kedip setiap 10 detik      |

Range: **100 – 10000 ms**.
