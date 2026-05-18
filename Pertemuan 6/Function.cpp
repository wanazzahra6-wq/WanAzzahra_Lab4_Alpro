#include <iostream>
using namespace std;

void sapa (string nama) {
    cout << "Halo, apa kabar " << nama << " | Selamat belajar C++" << endl;
}

int main () {
    system("cls");
    string namapengguna = "oryza";
    sapa(namapengguna); 
    return 0;

}