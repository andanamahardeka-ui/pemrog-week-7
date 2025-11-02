#include <iostream>
#include <iomanip> // Diperlukan untuk std::setw dan std::fixed/std::setprecision
using namespace std;

// Fungsi untuk mengkonversi Celcius ke Fahrenheit
double suhuF(double suhuC){
    return suhuC * 9.0 / 5.0 + 32.0;
}

// Fungsi untuk mengkonversi Celcius ke Kelvin
// Perbaikan: menggunakan titik (.) untuk desimal dan operator penjumlahan (+)
double suhuK(double suhuC){
    return suhuC + 273.15;
}

int main(){
    int x = 0; // Jumlah data suhu

    cout << "Masukkan jumlah data suhu: ";
    cin >> x;

    // Definisikan array untuk menyimpan suhu Celcius.
    // Ukuran array adalah 'x' yang dimasukkan pengguna.
    double* data_celcius = new double[x];
    
    // --- Input Data Celcius ---
    for(int i = 0; i < x; i++){
        cout << "Masukkan suhu ke-" << i + 1 << " (Celcius): ";
        cin >> data_celcius[i];
    }

    // --- Output Tabel ---
    cout << "\nOutput:\n";
    // Atur lebar kolom untuk judul
    cout << setw(10) << left << "Celcius";
    cout << setw(15) << left << "Fahrenheit";
    cout << setw(10) << left << "Kelvin" << endl;
    
    // Garis pemisah
    cout << setfill('-') << setw(35) << "" << endl;
    cout << setfill(' '); // Kembalikan fill character ke spasi

    // Atur format angka desimal: fixed dan 2 angka di belakang koma
    cout << fixed << setprecision(2);

    // Iterasi melalui array Celcius dan cetak hasil konversi
    for(int i = 0; i < x; i++){
        double celcius = data_celcius[i];
        double fahrenheit = suhuF(celcius);
        double kelvin = suhuK(celcius);

        // Cetak nilai dalam kolom
        cout << setw(10) << left << celcius;
        cout << setw(15) << left << fahrenheit;
        cout << setw(10) << left << kelvin << endl;
    }

    // Free the allocated memory
    delete[] data_celcius;
    return 0;
}