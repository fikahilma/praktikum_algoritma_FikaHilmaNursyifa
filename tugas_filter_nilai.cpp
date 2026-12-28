#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int nilai[100];
    int lulus[100];
    int jumlahLulus = 0;
    double total = 0;

    for (int i = 0; i < N; i++) {
        cin >> nilai[i];
        total += nilai[i];

        if (nilai[i] >= 65) {
            lulus [jumlahLulus] = nilai [i];
            jumlahLulus++;
        }
    }

    double rataRata = total / N;
    
    cout << rataRata << endl;
    cout << jumlahLulus << endl;

    for (int i = 0; i < jumlahLulus; i++) {
        cout << lulus[i];
        if (i < jumlahLulus - 1) {
            cout << " ";
        }
    }

    return 0;
}
    
    
