#include <iostream>
using namespace std;


void calcularSoma(int *a, int *b, int *r) {
    *r = (*a * 3) + (*b * 3);
}

int main() {
    int a, b, r;
    int *ptrA, *ptrB, *ptrR;

    ptrA = &a;
    ptrB = &b;
    ptrR = &r;

    cout << "Informe um valor: ";
    cin >> a;
    cout << "Informe outro valor: ";
    cin >> b;

    calcularSoma(ptrA, ptrB, ptrR);

    cout << "Resultado = " << r << endl;

    return 0;
}
