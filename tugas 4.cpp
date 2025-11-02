#include <iostream>
#include <iomanip>
using namespace std;

double totalNilai(int arr[], int size) { 
      double total = 0.0; 
      for (int i = 0; i < size; i++) { 
            total += arr[i]; 
      } 
      return total; 
}

void status(double rerata, double total, int jumlah_nilai){
      cout << fixed << setprecision(2);
      cout << "Rata-rata: " << rerata << endl;
      if(rerata >= 70){
            cout << "Status: LULUS" << endl;
      }
}

int main(){
      int jumlah_nilai = 0;
      int nilai[100];
      cout << "Masukkan jumlah nilai: " << endl;
      cin >> jumlah_nilai;
      for(int i = 0; i < jumlah_nilai; i++){
            cout << "Nilai ke-" << i+1 << ":" << endl;
            cin >> nilai[i];
      }
      double total_skor = totalNilai(nilai, jumlah_nilai);
      
      double rerata = 0.0;
      if (jumlah_nilai > 0) {
        rerata = total_skor / jumlah_nilai;
      }
      status(rerata, total_skor, jumlah_nilai);
}