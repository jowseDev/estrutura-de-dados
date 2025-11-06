#include <iostream>
using namespace std;
// Programa que recebe dois números calcula a soma e exibe o resultado na main().
// Utilize procedimento (não deverá retornar o resultado) para calcular a soma dos números.
    void Calcular(int *ptr1c, int *ptr2c, int *ptrRsc) {
        *ptrRsc = *ptr1c + *ptr2c;

    }
int main() {
        int n1 = 0, n2 = 0, r = 0;

        cout << "Digite o valor do primeiro numero: " << endl; cin >> n1;
        cout << "Digite o valor do segundo numero: " << endl; cin >> n2;
        int *ptr1 = &n1;
        int *ptr2 = &n2;
        int *ptrRs = &r;
        Calcular(ptr1, ptr2, ptrRs);
        cout << "Resultado é: " << *ptrRs;

    return 0;
}