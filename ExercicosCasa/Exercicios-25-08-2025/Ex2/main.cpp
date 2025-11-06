#include <iostream>
using namespace std;

void lerValores(int vet[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o " << i+1 << "º valor: ";
        cin >> vet[i];
    }
}
void exibirValores(int vet[], int tamanho) {
    cout << "\nValores armazenados: ";
    for (int i = 0; i < tamanho; i++) {
        cout << vet[i] << " ";
    }
    cout << endl;
}
void calcularSoma(int vet[], int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += vet[i];
    }
    cout << "\nSoma dos valores: " << soma << endl;
}
int main() {
    const int TAM = 15;
    int vetor[TAM];

    lerValores(vetor, TAM);
    exibirValores(vetor, TAM);
    calcularSoma(vetor, TAM);
}
