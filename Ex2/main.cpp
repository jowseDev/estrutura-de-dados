#include <iostream>
using namespace std;

int main() {

    int n = 0, cont = 0;

    for (int i = 0; i < 10; ++i) {
        cout << "Digite o " <<i + 1 << "º Numero:" << endl; cin >> n;
        cont = cont + n;
    }
    cout << "A soma de todos os numeros são:" << cont;
    return 0;
}