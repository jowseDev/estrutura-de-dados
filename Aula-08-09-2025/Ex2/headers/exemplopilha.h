#ifndef PILHA_H
#define PILHA_H

#include <iostream>
using namespace std;

struct Pilha {
    int dados[5];
    int topo;
};

void inicializar(Pilha &p);
bool cheia(Pilha &p);
bool vazia(Pilha &p);
void empilhar(Pilha &p, int valor);
void desempilhar(Pilha &p);
void mostrarTopo(Pilha &p);

#endif
