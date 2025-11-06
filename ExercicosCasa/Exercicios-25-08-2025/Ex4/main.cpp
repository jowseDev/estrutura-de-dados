#include <iostream>
using namespace std;

int main() {
    int tamanho = 10;
    int* vetor = new int[tamanho];

    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o " << i + 1 << "º numero: ";
        cin >> vetor[i];
    }

    cout << "\nNumeros armazenados: ";
    for (int i = 0; i < tamanho; i++) {
        cout << vetor[i] << " ";
    }

    cout << "\nNumeros maiores que 13: ";
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] > 13) {
            cout << vetor[i] << " ";
        }
    }

    delete[] vetor;

    return 0;
}
