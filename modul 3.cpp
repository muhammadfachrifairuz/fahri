#include <iostream>
using namespace std;

int main() {
    float nilai;

    cout << "Masukkan nilai (desimal): ";
    cin >> nilai;

    if (nilai > 76) {
        cout << "Nilai Mutu: A" << endl;
    }
    else if (nilai > 70 && nilai < 76) {
        cout << "Nilai Mutu: B" << endl;
    }
    else if (nilai > 65 && nilai <= 70) {
        cout << "Nilai Mutu: C" << endl;
    }
    else if (nilai > 50 && nilai < 65) {
        cout << "Nilai Mutu: D" << endl;
    }
    else if (nilai < 50) {
        cout << "Nilai Mutu: E" << endl;
    }
    else {
        cout << "Input tidak valid!" << endl;
    }

    return 0;
}
