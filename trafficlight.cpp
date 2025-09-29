#include <iostream>
#include <string>
using namespace std;

string warnaLampu(long long detik) {
    int durasiHijau = 20;
    int durasiKuning = 3;
    int durasiMerah = 80;
    int durasiSiklus = durasiHijau + durasiKuning + durasiMerah; // total 103 detik

    // offset karena di detik ke-45 lampu Kuning
    int offset = 25;

    int posisi = (detik - offset) % durasiSiklus;
    if (posisi < 0) posisi += durasiSiklus;

    if (posisi < durasiHijau)
        return "Hijau";
    else if (posisi < durasiHijau + durasiKuning)
        return "Kuning";
    else
        return "Merah";
}

int main() {
    long long t;
    cout << "Masukkan detik: ";
    cin >> t;
    cout << "Warna lampu pada detik ke-" << t << " adalah: " << warnaLampu(t) << endl;
    return 0;
}