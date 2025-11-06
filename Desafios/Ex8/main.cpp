#include <iostream>
using namespace std;

void armazenarNumeros(int *vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o " << i + 1 << "º número: ";
        cin >> *(vetor + i);
    }
}

void exibirNumeros(int *vetor, int tamanho) {
    cout << "\nNúmeros armazenados no vetor:" << endl;
    for (int i = 0; i < tamanho; i++) {
        cout << *(vetor + i) << " ";
    }
    cout << endl;
}

int main() {
    const int TAM = 10;
    int numeros[TAM];

    armazenarNumeros(numeros, TAM);
    exibirNumeros(numeros, TAM);

    return 0;
}