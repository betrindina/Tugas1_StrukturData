#include <iostream>
using namespace std;

int main(){
	/*tipe data int, float, char(karakter lebih ke konstanta atau satu nilai), string, bool*/
	// untuk menulis tipe data : tipe data_variabel=nilai;
	
	int a = 8;					// tipe data integer (bilangan bulat)
	char b = 'A';				// tipe data char (satu karakter)
	string nama = "betrin_dina";// tipe data string (teks)
	float c = 1.2;				// tipe data float (bilangan desimal)
	bool d = 0;					// tipe data boolean (0 = false, 1 = true)
	
	cout<<">>>>> MENAMPILKAN TIPE DATA <<<<<"<<endl;
	
	cout<<"Tampilkan variabel a : "<<a<<endl;
	cout<<"Tampilkan variabel b : "<<b<<endl;
	cout<<"Tampilkan variabel nama : "<<nama<<endl;
	cout<<"Tampilkan variabel c : "<<c<<endl;
	cout<<"Tampilkan variabel d : "<<d<<endl;
	
	cout<<endl;
	
	//tambahan contoh penggunaan tipe data
	int umur = 19;
	string desa = "Mojosari";
	cout<<"===== TAMBAHAN ====="<<endl;
	cout<<"Umur saya: "<<umur<<endl;
	cout<<"Saya kuliah di: "<<desa<<endl;
}
