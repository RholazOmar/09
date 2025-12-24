#include <iostream>
using namespace std;

void pyramid(int height, int mode);

int main()
{
    int height, mode;

    cout << "Masukkan tinggi piramida: ";
    cin >> height;

    cout << "Masukkan mode bentuk (0=kiri, 1=kanan, 2=tengah): ";
    cin >> mode;

    cout << endl;
    pyramid(height, mode);

    system("pause");
    return 0;
}

void pyramid(int height, int mode)
{
    for (int i = 1; i <= height; i++) {


        if (mode == 1) {
            for (int j = 0; j < height - i; j++) {
                cout << " ";
            }
            for (int k = 0; k < i; k++) {
                cout << char(042);
            }
        }

        else if (mode == 2) {
            for (int j = 0; j < height - i; j++) {
                cout << " ";
            }
            for (int k = 0; k < (2 * i - 1); k++) {
                cout << char(042);
            }
        }

        else {
            for (int k = 0; k < i; k++) {
                cout << char(042);
            }
        }

        cout << endl;
    }
}
