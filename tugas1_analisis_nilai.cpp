#include <iostream>
using namespace std;

int main() {
    int N;
    int nilai;
    int total = 0;
    int nilaiTertinggi = 0;
    int jumlahLulus = 0;
    double rataRata;

    cin >> N;

    for (int i = 1;i <= N; i++) {
        cin >> nilai;
        total += nilai;

        if (nilai > nilaiTertinggi) {
            nilaiTertinggi = nilai;
        }
        if (nilai >= 65) {
            jumlahLulus ++;
        }
    }

    rataRata + (double) total / N;

    cout << "Nilai Rata-rata Kelas:" << rataRata << endl;
    cout << "Nilai Tertinggi:" << nilaiTertinggi << endl;
    cout << "Jumlah Mahasiswa yang Lulus:" << jumlahLulus;
    return 0;
}
