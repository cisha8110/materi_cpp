#include <iostream>

using namespace std;

int main()
{
	string var1 = "ayo belajar c++";
	string* var2 = &var1; //ini akan mengakses alamat memori yaitu var1 ke alamat var2
	//harus menggunakan bintang dan & agar keluar. bisa menggunakan tipe data lain sperti float dll
	
	cout << var1 << endl;
	cout << var2 << endl;
	
	return 0;
}