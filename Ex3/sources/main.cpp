#include <iostream>
#include "fila.h"
using namespace std;

int main() {
    Fila fila;
    inicializar(fila);

    int numero;
    cout << "Digite numeros para inserir na fila (0 encerra):" << endl;

    while (true) {
        cout << "Numero: ";
        cin >> numero;

        if (numero == 0) break;
        inserir(fila, numero);
    }

    cout << "\n--- Atendimento da fila ---\n";
    while (!vazia(fila)) {
        remover(fila);
    }

    cout << "\nTodos os elementos foram atendidos. Fila vazia!\n";
    return 0;
}
