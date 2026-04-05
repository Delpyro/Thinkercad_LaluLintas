// Array pin: [Merah, Kuning, Hijau]
int utara[]   = {0, 1, 2};
int timur[]   = {3, 4, 5};
int selatan[] = {6, 7, 8};
int barat[]   = {9, 10, 11};

void setup() {
  // Set semua pin sebagai OUTPUT
  for (int i = 0; i <= 11; i++) {
    pinMode(i, OUTPUT);
  }

  // Default: semua MERAH
  semuaMerah();
  delay(2000);
}

void loop() {
  aktifkanSimpang(utara);
  aktifkanSimpang(timur);
  aktifkanSimpang(selatan);
  aktifkanSimpang(barat);
}

// Fungsi: semua lampu merah
void semuaMerah() {
  for (int i = 2; i <= 13; i++) {
    digitalWrite(i, LOW);
  }

  digitalWrite(0, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(6, HIGH);
  digitalWrite(9, HIGH);
}

// Fungsi utama tiap simpang
void aktifkanSimpang(int simpang[]) {
  semuaMerah();
  

  // Matikan merah simpang ini
  digitalWrite(simpang[0], LOW);

  // Nyalakan hijau
  digitalWrite(simpang[2], HIGH);
  delay(5000);

  // Matikan hijau
  digitalWrite(simpang[2], LOW);

  // Kuning kedip 3x (total ~2 detik)
  for (int i = 0; i < 3; i++) {
    digitalWrite(simpang[1], HIGH);
    delay(333);
    digitalWrite(simpang[1], LOW);
    delay(333);
  }

  // Kembali merah
  digitalWrite(simpang[0], HIGH);
}