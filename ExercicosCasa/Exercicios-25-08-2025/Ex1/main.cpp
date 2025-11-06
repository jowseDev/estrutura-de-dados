#include <iostream>
using namespace std;
// Programa para ler (na main) dois valores inteiros (A e B) e calcular a soma do triplo de cada variável
// (deverá ser feito um procedimento para esse cálculo. Exiba o valor resultante na main.

int CalcularTriplo(int nn1, int nn2) {
    int r = (nn1 * 3) + (nn2 * 3);
    return r;
}

int main(){

    int n1 = 0, n2 = 0,r = 0;
    cout << "Digite o valor1: " << endl; cin >> n1;
    cout << "Digite o valor2: " << endl; cin >> n2;
    r = CalcularTriplo(n1, n2);
    cout << "O resultado da soma do triplo é: " << r;
}

