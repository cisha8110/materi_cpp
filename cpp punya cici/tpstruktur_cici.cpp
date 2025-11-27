#include <iostream>

using namespace std;

struct siswa{
	string nama;
	string jeniskelamin;
	unsigned int uangsaku;
};

int main()
{
	struct siswa siswa1;
	siswa1.nama = "cici";
	siswa1.jeniskelamin = "perempuan";
	siswa1.uangsaku = 50000;
	
	cout << siswa1.nama << " jenis kelamin nya " << siswa1.jeniskelamin << endl;
	cout << "diberi uang saku " << siswa1.uangsaku << " perhari" << endl;
}