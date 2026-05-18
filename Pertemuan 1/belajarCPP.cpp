#include <iostream>
#include <conio.h> // getch(), putcher(), getche()

using namespace std;
int main()
{
    system("cls");
    string nama, nim, waktu;
    char kom, jenis_kelamin;
    float IPK;
    
   cout << "hello world\n"; 

   //cin >> nama;
   //cout<< nama;

   cout <<"masukkan nama : ";
   getline(cin,nama); 

   cout <<"masukkan kom : ";
   cin >> kom;

   cout <<"masukkan nim : ";
   cin >> nim;

   cout <<"masukkan IPK : ";
   cin >> IPK;

   cout <<"masukkan jenis kelamin (L/P) :";
   jenis_kelamin = getche();//supaya tidak akan meminta enter lagi  untuk melanjutkan dan otomatis lanjut.

   cout << "\n";

cout << "nama :" << nama << endl;
cout << "kom :" << kom << endl;
cout << "nim :" << nim << endl;
cout << "IPK : "<< IPK << endl;
cout << "jenis kelamin : ";
putchar(jenis_kelamin);
cout << endl;

cout << "masukkan waktu: ";
cin >> waktu;
cout << "\nselamat" << waktu << "," << nama;
gecth()// supaya tidak akan minta enter. sehingga bisa langsung lanjut tanpa enter
}
