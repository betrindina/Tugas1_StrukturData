#include <iostream>
using namespace std;
int main(){
	/*
	seleksi (percabangan) digunakan untuk menentukan keputusan berdasarkan kondisi
	-if (kondisi){
		hasil
	}
	
	-if (kondisi){
		hasil
	}
	else{
		hasil
	}
	
	-if (kondisi){
		hasil
	}
	
	else if (kondisi) {
	hasil
	}
	*/
	
	int nilai;		//variabel untuk menyimpan nilai yang diinput
	
	cout<<">>> PROGRAM PENILAIAN SEDERHANA <<<"<<endl;
	cout<<"Masukkan Nilai Siswa: ";
	cin>>nilai;		//input nilai dari user
	
	//proses seleksi nilai
	if(nilai>=80){
		cout<<"Predikat BAIK SEKALI";		//jika nilai 80 ke atas
	}else if(nilai>=70){
		cout<<"Predikat BAIK";				//jika nilai 70 - 79
	}else{
		cout<<"Predikat KURANG BAIK";		//jika nilai dibawah 70
	}
	cout<<endl;
	cout<<"Program selesai melakukan pengecekan niali."<<endl;
	
}
