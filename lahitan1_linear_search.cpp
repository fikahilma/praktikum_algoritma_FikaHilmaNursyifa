#include <iostream>
using namespace std;

int main() {
    int N, x;
    cin >> N;

    int arr[100];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    int X;
    cin >> X;

    int hasil = -1;
    for (int i = 0; i < N; i++) {
        if (arr[i] == X) {
            hasil = i;
            break;
        }
    }

    cout << hasil;
    return 0;
}
