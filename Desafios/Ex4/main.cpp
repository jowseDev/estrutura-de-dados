#include <iostream>
using namespace std;
//Programa que recebe dois números calcula a soma e exibe o resultado.
//Utilizeponteiro para manipular pelo menos uma das variáveis e exiba o valor através doponteiro.
int main() {

    int n1 = 0, n2 = 0, r = 0;
    int *ptr1, *ptr2, *ptrR;
    cout << "Digite o valor do primeiro numero: " << endl; cin >> n1;
    cout << "Digite o valor do segundo numero: " << endl; cin >> n2;
    ptr1 = &n1;
    ptr2 = &n2;

    r = *ptr1 + *ptr2;
    ptrR = &r;

    cout << "O resultado é: " << *ptrR;
    return 0;
}