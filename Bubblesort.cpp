#include <iostream>
#include <string>
using namespace std;

int arr[20]; //Deklarasi array dengan ukuran 20
int n; //Deklarasi variabel untuk menyimpan jumlah elemen dalam array

void input(){
    int d;
    while (true)
    {
        cout << "Masukkan jumlah elemen dalam array: "; // Output kedalam layar
        cin >> n; // Input dari user untuk jumlah elemen dalam array
        if (n <= 20)// jika n kurang dari atau sama denagn 20
            break;// keluar dari loop
        else{// jika n lebih dari 20
            cout << "Array dapat memiliki maksimal 20 elemen. Silakan coba lagi." << endl; // output kelayar
        }
    }

    
    

}




