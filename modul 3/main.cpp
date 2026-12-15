
#include <iostream>
using namespace std;

// Prosedur menampilkan array 2D
void tampilArray(int arr[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

// Prosedur menukar isi dua array pada posisi tertentu
void tukarArray(int A[3][3], int B[3][3],
                int baris, int kolom) {
    int temp = A[baris][kolom];
    A[baris][kolom] = B[baris][kolom];
    B[baris][kolom] = temp;
}

// Prosedur menukar nilai menggunakan pointer
void tukarPointer(int *p1, int *p2) {
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int main() {
    // Dua array 2D berukuran 3x3
    int A[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int B[3][3] = {
        {10, 20, 30},
        {40, 50, 60},
        {70, 80, 90}
    };

    cout << "=== ARRAY SEBELUM DITUKAR ===" << endl;

    cout << "\nArray A:" << endl;
    tampilArray(A);

    cout << "\nArray B:" << endl;
    tampilArray(B);

    // Menukar elemen pada posisi baris ke-2, kolom ke-2
    tukarArray(A, B, 1, 1);

    cout << "\n=== ARRAY SETELAH DITUKAR ===" << endl;

    cout << "\nArray A:" << endl;
    tampilArray(A);

    cout << "\nArray B:" << endl;
    tampilArray(B);

    // Dua variabel integer dan pointer
    int x = 100;
    int y = 200;

    int *p1 = &x;
    int *p2 = &y;

    cout << "\n=== POINTER SEBELUM DITUKAR ===" << endl;
    cout << "Nilai x = " << *p1 << endl;
    cout << "Nilai y = " << *p2 << endl;

    // Menukar nilai menggunakan pointer
    tukarPointer(p1, p2);

    cout << "\n=== POINTER SETELAH DITUKAR ===" << endl;
    cout << "Nilai x = " << *p1 << endl;
    cout << "Nilai y = " << *p2 << endl;

    return 0;
}
