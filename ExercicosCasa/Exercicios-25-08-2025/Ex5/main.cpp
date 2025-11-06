#include <iostream>
using namespace std;

void Preencher(int* vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o " << i + 1 << "º valor: ";
        cin >> vetor[i];
    }
}

void Exibir(int* vetor, int tamanho) {
    cout << "\nValores armazenados: ";
    for (int i = 0; i < tamanho; i++) {
        cout << vetor[i] << " ";
    }
    cout << endl;
}

void ContarNegativos(int* vetor, int tamanho) {
    int cont = 0;
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] < 0) {
            cont++;
        }
    }
    cout << "Quantidade de valores negativos: " << cont << endl;
}

int main() {
    int tamanho = 6;
    int* vetor = new int[tamanho];

    Preencher(vetor, tamanho);
    Exibir(vetor, tamanho);
    ContarNegativos(vetor, tamanho);

    delete[] vetor;

    return 0;
}
