#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string decodePassword(const string &code) {
    // cari posisi digit pertama
    int start = -1, end = -1;
    for (int i = 0; i < (int)code.size(); i++) {
        if (isdigit(code[i])) {
            start = i;
            break;
        }
    }
    if (start == -1) return code; // tidak ada angka

    // ambil semua digit
    end = start;
    while (end < (int)code.size() && isdigit(code[end])) end++;

    string numStr = code.substr(start, end - start);
    int asciiCode = stoi(numStr);
    char firstChar = (char)asciiCode;

    // string sebelum dan sesudah angka
    string part1 = code.substr(0, start);
    string part2 = code.substr(end);

    // gabungkan jadi string terbalik
    string rev = part1 + part2;

    // balikkan
    reverse(rev.begin(), rev.end());

    // hasil decode minimal: huruf pertama + konsonan lainnya
    // rev sudah tanpa vokal (karena encodingnya begitu)
    // huruf pertama sudah diketahui
    // kita pastikan huruf pertama di depan
    if (rev.size() > 0 && rev[0] != firstChar) {
        // kalau belum ada, tambahkan huruf pertama di depan
        rev = firstChar + rev.substr(1);
    }

    return rev;
}

int main() {
    string code;
    cout << "Masukkan kode sandi: ";
    cin >> code;

    string decoded = decodePassword(code);
    cout << "Hasil decode (tanpa vokal): " << decoded << endl;

    return 0;
}