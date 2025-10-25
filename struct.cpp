#include<iostream>
using namespace std;

struct Mahasiswa {
	string nama;
	string nim;
	string jurusan;
	double ipk;
};

int main() {
	Mahasiswa rafi;
	Mahasiswa *rafi2 = &rafi;
	
	rafi.nama = "rafi";
	rafi.jurusan = "Beton";
	rafi.ipk = 2.5;
	rafi.nim = "202331280";
	
	cout << rafi.nama << endl;
	cout << rafi.nim << endl;
	cout << rafi.jurusan << endl;
	cout << rafi.ipk << endl;
	
	rafi2->nama = "prafi";
	rafi2->jurusan = "pBeton";
	rafi2->ipk = 2.7;
	rafi2->nim = "p202331280";
	
	cout << rafi2->nama << endl;
	cout << rafi2->nim << endl;
	cout << rafi2->jurusan << endl;
	cout << rafi2->ipk << endl;
	
	
}
