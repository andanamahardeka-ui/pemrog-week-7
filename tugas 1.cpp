#include <iostream>
#include <iomanip> 
#include <vector>
using namespace std;

double suhuF(double suhuC){
    return suhuC * 9.0 / 5.0 + 32.0;
}
double suhuK(double suhuC){
    return suhuC + 273.15;
}
int main(){
    int x = 0; 

    cout << "Masukkan jumlah data suhu: ";
    cin >> x;
    vector<double> data_celcius(x);

    for(int i = 0; i < x; i++){
        cout << "Masukkan suhu ke-" << i + 1 << " (Celcius): ";
        cin >> data_celcius[i];
    }
    cout << "\nOutput:\n";
    cout << setw(10) << left << "Celcius";
    cout << setw(15) << left << "Fahrenheit";
    cout << setw(10) << left << "Kelvin" << endl;
    cout << setfill('-') << setw(35) << "" << endl;
    cout << setfill(' ');
    cout << fixed << setprecision(2);
    for(int i = 0; i < x; i++){
        double celcius = data_celcius[i];
        double fahrenheit = suhuF(celcius);
        double kelvin = suhuK(celcius);
        cout << setw(10) << left << celcius;
        cout << setw(15) << left << fahrenheit;
        cout << setw(10) << left << kelvin << endl;
    }
    return 0;
}
