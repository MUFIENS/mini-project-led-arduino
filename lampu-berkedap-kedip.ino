int ledMerah = 2;

int ledKuning = 4;

int ledHijau = 7;

void setup() {
pinMode(ledMerah, OUTPUT);

pinMode(ledKuning, OUTPUT);

pinMode(ledHijau, OUTPUT);
}
// Set pin LED sebagai output



void loop() {

// Lampu Merah menyala selama 5 detik

digitalWrite(ledMerah, HIGH);

digitalWrite(ledKuning, LOW);

digitalWrite(ledHijau, LOW);

delay(10);

// Lampu Kuning menyala selama 2 detik

digitalWrite(ledMerah, LOW);
digitalWrite(ledKuning, HIGH); 
digitalWrite(ledHijau, LOW);

delay(10);

// Lampu Hijau menyala selama 5 detik

digitalWrite(ledMerah, LOW);

digitalWrite(ledKuning, LOW);

digitalWrite(ledHijau, HIGH);

delay(10);

// Kuning lagi sebelum ke merah

// digitalWrite(ledMerah, LOW);

// digitalWrite(ledKuning, HIGH);

// digitalWrite(ledHijau, LOW);

// delay(50);

}