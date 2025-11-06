//FilaDinamica.h
#include <iostream>
#ifndef FILADINAMICA_H_INCLUDED
#define FILADINAMICA_H_INCLUDED

struct No {
    int dados;
    No *prox;
};
struct Fila {
    No *inicio;
    No *Fim;
};
#endif




// Main.cpp


using namespace std;
int main() {

    SetconsoleCP(1242);
    SetConsoleOutputCP(1252);

    char cp;
    do {
        cout << "Fila dinamica! \n";
        cout << "Informe a opc desejada:";
        cout << "1 Inserir elemento";
        cout <<
    }
}