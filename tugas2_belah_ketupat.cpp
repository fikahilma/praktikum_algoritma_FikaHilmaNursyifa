#include <iostream>
using namespace std;

int main() {
    int N;

    do {
        cout << "Masukkan bilangan bulat ganjil positif N (N >= 3);";
        cin >> N;
        if (N < 3 || N % 2 == 0) {
            cout << "Input tidak valid! N harus ganjil dan >= 3. Coba lagi." << endl;
        }
    } while (N < 3 || N % 2 == 0);

    int tengah = N / 2 + 1; 

    for (int i = 1; i <= tengah; i++) {

        for (int spasi =1; spasi <= tengah - 1; spasi++) {
            cout << " ";
        }

        for (int bintang = 1; bintang <= 2 * i - 1; bintang++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = tengah - 1; i >= 1; i--) {

        for (int spasi = 1; spasi <= tengah - i; spasi++) {
            cout << " ";
        }

        for (int bintang = 1; bintang <= 2 * i - 1; bintang++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
