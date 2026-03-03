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
    cout << endl ;
    cout << "======================" << endl;
    cout << "Masukkan elemen array: " << endl; 
    cout << "======================" << endl;

    for (int i = 0; i < count; i++)
    {
       cout << "Data ke-" << (i + 1) << ": "; // Output kedalam layar
       cin >> arr[i]; // Input dari user untuk elemen dalam array
    }


}


void bubbleSort(){
    int pass = 1; //step 1

    do
    {
       for (int j = 0; j <= n - 1 -pass; j++) //step 2
       {
          if (arr[j] > arr[j + 1]) //step 3
          {
            int temp; 
            temp = arr[j]; 
            arr[j] = arr[j + 1]; 
            arr[j + 1] = temp; 
          }
       }
       pass += 1; //step 4

       count << "\nPass " << pass - 1 << ": "; // Output kedalam layar
         for (int k = 0; k < n; k++)
         {
             cout << arr[k] << " "; // Output kedalam layar
         }
         cout << endl;

    } while (pass <= n-1); //step 5
    
}

void display(){
    cout << endl;
    cout << "======================" << endl;
    cout << "Elemen array yang telah tersusun: " << endl; 
    cout << "======================" << endl;
    cout << endl;

    for (int j = 0; j < n; j++)
    {
        cout << arr[j] ; // Output kedalam layar
        if (j< n-1)
        {
            cout << " --->";
        }
        
    }
    cout << endl;
    cout << endl;

    cout << " jumlah pass = " << n-1 << endl; // Output kedalam layar
    cout << endl;
    cout << endl;
}

int main(){
    input(); // Memanggil fungsi input untuk memasukkan data ke dalam array
    bubbleSortArray(); // Memanggil fungsi bubbleSort untuk mengurutkan array
    display(); // Memanggil fungsi display untuk menampilkan hasil pengurutan
    system("pause"); // Menunggu pengguna untuk menekan tombol sebelum program selesai
    return 0; // Mengembalikan nilai 0 untuk menandakan program selesai dengan sukses
}


