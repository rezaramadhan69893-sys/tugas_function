#include <iostream>
using  namespace std;

double pangkat(int m, int n){
    if(n == 0){
        return 1;
    } else if (n < 0){
        return 1 / (m * pangkat(m, -n - 1));
    }
    
    return m * pangkat(m, n - 1);
}

int main(){
    int m, n;
    cout << "=======================" << endl;
    cout << "PANGKAT DENGAN REKURSIF" << endl;
    cout << "=======================" << endl;
    cout << "Masukkan (m): ";
    cin >> m;
    cout << "Masukkan (n): ";
    cin >> n;

    cout << "Hasil: " << pangkat(m, n) << endl;

    return 0;
}