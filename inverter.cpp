#include <iostream>
#include <vector>
using namespace std;

int reverseNumber(int x) {
    int rev = 0;
    while (x > 0) {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    return rev;
}

int main() {
    int n;
    cout << "Masukkan panjang array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Masukkan elemen-elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> transformed(n);
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) { // indeks genap
            transformed[i] = reverseNumber(arr[i]);
        } else { // indeks ganjil
            transformed[i] = arr[i];
        }
        sum += transformed[i];
    }

    cout << "Array setelah transformasi: ";
    for (int i = 0; i < n; i++) {
        cout << transformed[i] << " ";
    }
    cout << "\nJumlah elemen hasil transformasi: " << sum << endl;

    return 0;
}