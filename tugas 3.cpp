#include <iostream>
#include <iomanip>
using namespace std;

int totalHadir = 0;


void updateHadir(int x){
     totalHadir += x;
}

double hitungRasio(int jmlMahasiswa, int totalKehadiran){
      double rasio = 0.0;
      int totalPertemuan = jmlMahasiswa * totalKehadiran;

      rasio = (static_cast<double>(totalHadir) / totalPertemuan) * 100.0;
      return rasio;
}

void hasilHitung(double persentase, int jmlMahasiswa, int totalKehadiran){
      int totalMaxHadir = jmlMahasiswa * totalKehadiran;
      cout << "Total kehadiran kelas: " << totalHadir << "dari" <<totalMaxHadir << endl;
      cout << fixed << setprecision(2);
      cout << "Persentase kehadiran : " << persentase << " %" << endl;
}

int main(){
      int jmlMahasiswa, totalPertemuan, kehadiran;

      cout << "Masukkan jumlah mahasiswa: " << endl;
      cin >> jmlMahasiswa;
      cout << "Masukkan total pertemuan: " << endl;
      cin >> totalPertemuan;

      for(int i = 0; i < jmlMahasiswa; i++){
            cout << "Kehadiran mahasiswa ke-" << i+1 <<": " << endl;
            cin >> kehadiran;
            updateHadir(kehadiran);
      }
      double persentase = hitungRasio(totalPertemuan, jmlMahasiswa);
      hasilHitung(persentase, jmlMahasiswa, totalPertemuan);
}