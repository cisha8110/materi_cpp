#include <iostream>

using namespace std;

struct siswa{
	string nama;
	string sekolah;
	unsigned int nis;
};

int main()
{
	struct siswa siswa2;
	siswa2.nama = "cici";
	siswa2.sekolah = "SMPIT YP IPPI PETOJO";
	siswa2.nis = 88111008;
	
	cout << "==++ PENDAFTARAN SISWA BARU ++==" << endl;
	cout << "nama: ";
	getline(cin,siswa2.nama);
	
	cout << "asal sekolah smp: ";
	getline(cin,siswa2.sekolah);
	
	cout << "NIS: ";
	cin >> siswa2.nis;
	
	cout << endl;
	
	cout << "saya bernama: " << siswa2.nama << endl;
	cout << "saya berasal dari sekolah: " << siswa2.sekolah << endl;
	cout << "nis saya adalah: " << siswa2.nis << endl;
	
	return 0;
}