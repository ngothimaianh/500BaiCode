#include <iostream>

using namespace std;

void CapCoTong(int Mang[], int n, int Tong) {
    bool TimThay = false;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (Mang[i] + Mang[j] == Tong) {
                cout << "Tim thay cap (" << Mang[i] << ", " << Mang[j] << ")" << endl;
                TimThay = true;
            }
        }
    }

    if (TimThay == false) {
        cout << "Khong tim thay cap nao" << endl;
    }
}

int main() {
    int Mang[] = {8, 7, 2, 5, 3, 1};
    int n = sizeof(Mang) / sizeof(Mang[0]);
    int Tong = 10;

    cout << "Cap co tong bang 10:" << endl;
    CapCoTong(Mang, n, Tong);
    int Mang2[] = {5, 2, 6, 8, 1, 9};
    int n2 = sizeof(Mang2) / sizeof(Mang2[0]);
    int Tong2 = 12;

    cout << "Cap co tong bang 12:" << endl;
    CapCoTong(Mang2, n2, Tong2);

    return 0;
}