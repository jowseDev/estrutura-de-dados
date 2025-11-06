#include "../headers/exemplopilha.h"

void inicializar(Pilha &p) {
    p.topo = -1;
}

bool cheia(Pilha &p) {
    return p.topo == 4;
}

bool vazia(Pilha &p) {
    return p.topo == -1;
}

void empilhar(Pilha &p, int valor) {
    if (cheia(p)) {
        cout << "Pilha cheia!\n";
    } else {
        p.dados[++p.topo] = valor;
        cout << valor << " inserido na pilha.\n";
    }
}

void desempilhar(Pilha &p) {
    if (vazia(p)) {
        cout << "Pilha vazia!\n";
    } else {
        cout << p.dados[p.topo--] << " removido da pilha.\n";
    }
}

void mostrarTopo(Pilha &p) {
    if (vazia(p)) {
        cout << "Pilha vazia!\n";
    } else {
        cout << "Topo da pilha: " << p.dados[p.topo] << endl;
    }
}
