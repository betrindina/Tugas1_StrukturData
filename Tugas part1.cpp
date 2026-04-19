#include <iostream>
using namespace std;
int main(){
	/*
	Program menghitung jumlah nilai dan rata-rata
	Mata kuliah:
	1. Basis Data
	2. Aljabar
	3. PAI
	4. Struktur Data
	Pemrograman
	*/
	
	//deklarasi variabel
	string nama;
	int nBasisData;
	int nAljabar;
	int nPAI;
	int nStrukturData;
	int nPemrograman;
	int hasil;
	float rata;
	
	cout<<">>> Program Nilai Mahasiswa <<<"<<endl;
	
	//input nama
	cout<<"Masukkan Nama Mahasiawa: ";
	cin>>nama;
	//input nilai
	cout<<"Masukkan Nilai Basis Data: ";
	cin>>nBasisData;
	cout<<"Masukkan Nilai Aljabar: ";
	cin>>nAljabar;
	cout<<"Masukkan NIlai PAI: ";
	cin>>nPAI;
	cout<<"Masukkan nilai struktur Data: ";
	cin>>nStrukturData;
	cout<<"Masukkan Nilai Pemrograman: ";
	cin>>nPemrograman;
	cout<<endl;
	//menghitung nilai
	hasil = nBasisData + nAljabar + nPAI + nStrukturData + nPemrograman;
	//menghitung rata-rata
	rata = hasil / 5.0;
	
	cout<<"=== DATA NILAI MAHASISWA ==="<<endl;
	//menampilkan data
	cout<<"Nama: "<<nama<<endl;
	cout<<"Nilai Basis Data: "<<nBasisData<<endl;
	cout<<"Nilai Aljabar: "<<nAljabar<<endl;
	cout<<"Nilai PAI: "<<nPAI<<endl;
	cout<<"Nilai Struktur Data: "<<nStrukturData<<endl;
	cout<<"Nilai Pemrograman: "<<nPemrograman<<endl;
	cout<<endl;
	cout<<"----- H A S I L -----"<<endl;
	cout<<"Jumlah Nilai: "<<hasil<<endl;
	cout<<"Rata-rata Nilai: "<<rata<<endl;
	
	//seleksi
	if (rata >= 85) {
		cout<<"Predikat A";
	}else if (rata >= 80) {
		cout<<"Predikat B";
	}else if (rata >= 70) {
		cout<<"Predikat C";
	}else if (rata >= 60) {
		cout<<"Predikat D";
	}else{
		cout<<"Predikat E";
	}
	cout<<endl;
	cout<<"Program Selesai Menghitung Nilai."<<endl;
	
	
	
}

