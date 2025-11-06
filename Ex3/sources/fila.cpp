#include <iostream>
#include "../headers/fila.h"
using namespace std;

void inicializar(Fila &f) {
    f.inicio = 0;
    f.fim = -1;
}

bool vazia(Fila &f) {
    return (f.fim < f.inicio);
}

bool cheia(Fila &f) {
    return (f.fim == TAMANHO - 1);
}

void inserir(Fila &f, int valor) {
    if (cheia(f)) {
        cout << "Fila cheia! Nao e possivel inserir " << valor << endl;
    } else {
        f.fim++;
        f.elementos[f.fim] = valor;
    }
}

void remover(Fila &f) {
    if (vazia(f)) {
        cout << "Fila vazia! Nao ha elementos para remover." << endl;
    } else {
        cout << "Atendendo: " << f.elementos[f.inicio] << endl;
        f.inicio++;
    }
}
