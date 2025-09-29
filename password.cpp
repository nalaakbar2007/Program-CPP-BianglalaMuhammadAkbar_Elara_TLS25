#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// fungsi cek vokal (huruf besar maupun kecil)
bool isVowel(char c) {
    char lower = tolower(c);
    return (lower == 'a' || lower == 'i' || lower == 'u' || lower == 'e' || lower == 'o');
}

// fungsi pembuat sandi
string makePassword(const string &word) {
    // 1. ambil huruf pertama & ascii code-nya
    char firstChar = word[0];
    int asciiCode = (int)firstChar;

    // 2. hilangkan semua huruf vokal dari kata asli
    string noVowel = "";
    for (char c : word) {
        if (!isVowel(c)) {
            noVowel += c;
        }
    }

    // 3. balikkan string hasil
    reverse(noVowel.begin(), noVowel.end());

    // 4. sisipkan ascii code di tengah
    string code = to_string(asciiCode);
    int mid = noVowel.size() / 2;
    string result = noVowel.substr(0, mid) + code + noVowel.substr(mid);

    return result;
}

int main() {
    string word;
    cout << "Masukkan kata: ";
    cin >> word;

    string password = makePassword(word);
    cout << "Kata sandi unik: " << password << endl;

    return 0;
}