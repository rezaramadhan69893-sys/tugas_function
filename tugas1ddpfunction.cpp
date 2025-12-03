#include <iostream>
using namespace std;

double tambah(double a, double b) {
    return a + b;}
double kurang(double a, double b) {
    return a - b;}
double kali(double a, double b) {
    return a * b;}
double bagi(double a, double b) {
    if (b != 0) {
        return a / b;
    } else {
        cout << "error : pembagian tidak diperbolehkan nol!" << endl;
        return 0;
    }
}
int main() {
    char perulangan = 'y';
    do{

    double num1, num2;
    int pilihan;
    cout << "====================" << endl;
    cout << "KALKULATOR SEDERHANA" << endl;
    cout << "====================" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "0. Keluar" << endl;
    cout << "Pilih operasi (0-4): ";
    cin >> pilihan;
    
        if (pilihan == 0) {
        cout << "Keluar dari pengoperasian..." << endl;
        return 0;
        }
    double hasil;
    switch(pilihan){
        case 1:
        cout << "Anda memilih penjumlahan" << endl;
            cout << "Masukkan angka pertama: ";
        cin >> num1;
        cout << "Masukkan angka kedua: ";
        cin >> num2;
            hasil = tambah(num1, num2);
            cout << num1 << " + " << num2 << " = " << hasil << endl;
            break;
            case 2:
            cout << "Anda memilih pengurangan" << endl;
        cout << "Masukkan angka pertama: ";
        cin >> num1;
        cout << "Masukkan angka kedua: ";
        cin >> num2;
            hasil = kurang(num1, num2);
            cout << num1 << " - " << num2 << " = " << hasil << endl;
            break;
        case 3:
        cout << "Anda memilih perkalian" << endl;
        cout << "Masukkan angka pertama: ";
        cin >> num1;
        cout << "Masukkan angka kedua: ";
        cin >> num2;
            hasil = kali(num1, num2);
            cout << num1 << " * " << num2 << " = " << hasil << endl;
            break;
        case 4:
        cout << "Anda memilih pembagian" << endl;
        cout << "Masukkan angka pertama: ";
        cin >> num1;
        cout << "Masukkan angka kedua: ";
        cin >> num2;
            hasil = bagi(num1, num2);
            cout << num1 << " / " << num2 << " = " << hasil << endl;
            break;
        default:
            cout << "Operator tidak valid!" << endl;
            break;
            return 0;
    }
    cout << "hasil: "<< hasil << endl;
    cout << "Apakah Anda ingin melakukan operasi lain? (y/n): ";
    cin >> perulangan;
    }while(perulangan =='y' || perulangan == 'Y');
    return 0;
}