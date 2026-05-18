#include <iostream>
using namespace std;

// Fungsi tanpa nilai balikan
void pesan() { 
    cout << "====== Welcome Genii 0'Four ======" << endl;
}

// Fungsi dengann nilai balikan
int tambah (int a, int b) {
    return a + b;
}

int kali (int a, int b) {
    return a * b;
}

int kurang (int a, int b) {
    return a - b;
}

// Fungsi overload
int kali (int a, int b, int c) {
    return a * b * c;
} 

float kali (float a, float b) {
    return a * b;
}

//  Fungsi rekursif
//  5! = 5 x 4 x 3 x 2 x 1
long faktorial (int x) {
    if (x == 0 || x == 1) { // base case
        return 1;
    } else {
            return x * faktorial(x - 1); // recursive case
        }
    }


int main() {
    system("cls");
    int x = 7, y = 3 , z = 2;

    // Fungsi void
    pesan();
    int hasiltambah = tambah (x,y); // Variabel
    cout << "Hasil Tambah = " << hasiltambah << endl;

    cout << tambah(x,y) << endl; // gini bisa tapi manggilnya harus berkali - kali jadi lebih baik dimasukkin ke variabel

    // Fungsi overload
    int hasilKali = kali(x,y);
    cout << "Hasil Kali (int 2) = " << hasilKali << endl;

    int hasilKali3 = kali(x,y,z);
    cout << "Hasil Kali (int 3) = " << hasilKali3 << endl;

    //float HasilKaliFloat = kali(x,y);
    //cout << "Hasil Kali pecahan = " << HasilKaliFloat << endl;

    float HasilKaliFloat = kali(2.5f, 3.1f);
    cout << "Hasil Kali pecahan = " << HasilKaliFloat << endl;

    // Fungsi rekursif
    int faktor = faktorial(x);
    cout << "Faktorial x = " << faktorial(x) << endl;

    // 



}