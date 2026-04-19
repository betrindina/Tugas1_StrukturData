#include <iostream>
using namespace std;
int main(){
	//0perator : + (tambah), - (kurang), * (kali), / (bagi), % (modulus/sisa bagi)
	
	//deklarasi variabel
	int a ;
	int b ;
	int hasil;
	
	//cout digunakan untuk menampilkan output
	//cin digunakan untuk menerima input dari user
	
	cout<<">>>>> PROGRAM OPERASI ARITMATIKA SEDERHANA <<<<<"<<endl;
	
	cout<<"masukkan nilai a : ";
	cin>>a;		//input nilai variabel a
	
	cout<<"masukkan nilai b : ";
	cin>>b;		//input nilai variabel b
	
	cout<<endl;	//memberi jarak agar output lebih rapi
	
	//operasi penjumlahan
    hasil = a + b;
	cout<<"Hasil Penjumlahan Variabel a dan b adalah "<<hasil<<endl;
	//operasi pengurangan
	hasil = a - b;
	cout<<"Hasil Pengurangan Variabel a dan b adalah "<<hasil<<endl;
	//operasi perkalian
	hasil = a * b;
	cout<<"Hasil Perkalian Variabel a dan b adalah "<<hasil<<endl;
	//operasi pembagian
	hasil = a / b;
	cout<<"Hasil Pembagian Variabel a dan b adalah "<<hasil<<endl;
	//operasi modulus (sisa hasil bagi)
	hasil = a % b;
	cout<<"Hasil Modulus Variabel a dan b adalah "<<hasil<<endl;
	
	//tambahan
	cout<<"Program selesai menghitung operasi aritmatika."<<endl;
}
