#include <iostream>
using namespace std;

int x, y;

void byValue(int a, int b) {
    x = a;
    y = b;
}
void byReference(int &a, int &b) { 
    int temp = a;
    a = b;
    b = temp;
} 

int main(){
      cout << "Masukkan bilangan pertama: " << endl;
      cin >> x;
      cout << "Masukkan bilangan kedua: " << endl;
      cin >> y;

      cout << "Sebelum ditukar : a = " << x << ", b = " << y << endl;

      byValue(x, y);
      cout << "Setelah tukarByValue : a = " << x << ", b = " << y << endl;
      byReference(x, y);
      cout << "Setelah tukarByReference : a = " << x << ", b = " << y << endl;

}
