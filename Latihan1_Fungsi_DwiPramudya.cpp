#include <iostream>
using namespace std;
// Prototipe fungsi
float luas(float r);
float keliling(float r);
int main()
{
    float r;
    cout << "PROGRAM MENGHITUNG LINGKARAN" << endl;
    cout << "Masukkan Jari-jari Lingkaran : ";
    cin >> r;
    cout << "\nLuas Lingkaran     = " << luas(r);
    cout << "\nKeliling Lingkaran = " << keliling(r);
    return 0;
}
// Fungsi menghitung luas
float luas(float r)
{
    return 3.14 * r * r;
}
// Fungsi menghitung keliling
float keliling(float r)
{
    return 2 * 3.14 * r;
}