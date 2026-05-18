#include <iostream>
#include <string>
#include <array>
using namespace std;

int main() {
    system ("cls");
    //Array declaration
   

     /* 2 cara membuat array
    1. array kosong */
    string nama[5]; // 0: "" - 1 : "" - 2: "" - 3: ""  - 4: "";
    // char nilai[5];

//     nama[0] = "Alya";
//     nama[1] = "Rizky";
//     nama[2] = "Rifki";
//     nama[3] = "Fatih";
//     nama[4] = "Dhafa";
//     nama[5] = "Udin"; // ini tuh gabisa

//     // for (int i = 0; i <= 5; i++) {
//     //     cout << "nama dari indeks ke- " << i << ": " << nama[i] << endl;
//     // }

//     cout << "masukkan 5 nama: " << endl;
//     for (int i = 0; i < 5; i++) {
//         cout << "nama ke-" << i + 1 << ": ";
//         cin >> nama[i];
// }

// for (int i = 0; 1 <= 4; i++){
//      cout << "nama dari indeks ke- " << i << ": " << nama[i] << endl;
//     // }
// }


// //Array langsung isi
// // string nama[] = ("alya", "rizky", "rifki", "fatih", "dhafa");
// string nama[] = {"alya", "rizky", "rifki", "fatih", "dhafa", "frans", "mayong"};

// //Ascending Element in array
// cout << "Ascending" << endl;
// for (int i = 0; i < 7; i++){
//     cout << "nama ke-" << i + 1 << ": " << nama[i] << endl;
// }
// cout << endl;

// // Descending Elemen t in array
// cout << "Descending" << endl;
// for (int i = 6; i < 0; i--){
//     cout << "nama ke-" << i + 1 << ": " << nama[i] << endl;
// }

// // Multidimensional array
// int matrix[2][3] = {{1,2,3}, {4,5,6}};
// cout << "matriks 2x3: " << endl;
// for (int i = 0; 1 < 2; i++) {
// for (int j = 0; j < 3; j++) {
//     cout << matrix[i][j] << " ";
//     // 1, 2
// }
// cout << endl; 
// }

//string (array of char)
string nama1 = "Azriel";
// cout << nama1[0] << endl;
// cout << nama1[2] << endl;
// cout << nama1[5] ,, endl;

// for (int i = 0; i < nama1.length(); i++) {
//     cout << nama1[i] << endl;
// }

string s1 =  "Hello", s2 = "world";
s1 =s2;
cout << s1 << endl;

cout << s1 + s2 << endl;

cout << (s1+s2).length() << endl;

cout << s1.substr(2,4) << endl; // world
cout << (s1+s2).substr(5,3) << endl; // worldworld

//Operator sizeof()
short angka = 10;
cout << angka "ukuran integer: " << sizeof(angka) << " bytes" << endl;

int nilai[] = {10, 20, 30, 40, 50,};
cout << "ukuran array nilai: " << sizeof(nilai) << " bytes" << endl;

string s = "A";
cout << "ukuran string: " << sizeof(s) << " bytes" << endl;

string nama_karyawan[] = {"budi", "suep", "aldi", " "}
}
