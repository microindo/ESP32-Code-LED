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

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);
}
```

### Penjelasan

- **`pinMode(ledPin, OUTPUT)`** — Mengatur pin 13 sebagai output.
- **`digitalWrite(ledPin, HIGH)`** — Memberi tegangan HIGH (3.3V) untuk menyalakan LED.
- **`delay(1000)`** — Menunggu 1000 milidetik (1 detik).
- **`digitalWrite(ledPin, LOW)`** — Mematikan LED dengan tegangan LOW (0V).

LED akan berkedip dengan interval 1 detik secara terus-menerus.
