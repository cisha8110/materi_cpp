#include <iostream>
using namespace std;

int main()
{
    string nama;
    string jurusan;
    int umur;
    float tinggibadan;

    cout << "masukkan nama: ";
    getline(cin, nama);

    cout << "masukkan jurusan: ";
    getline(cin, jurusan);

    cout << "masukkan umur: ";
    cin >> umur;

    cout << "masukkan tinggi badan: ";
    cin >> tinggibadan;

    cout << "\nBIODATA ANDA\n";
    cout << "nama          : " << nama << endl;
    cout << "jurusan       : " << jurusan << endl;
    cout << "umur          : " << umur << " tahun" << endl;
    cout << "tinggi Badan  : " << tinggibadan << " cm" << endl;

    return 0;
}