#include "../headers/exemplopilha.h"

int main() {
    Pilha p;
    inicializar(p);

    int opc, valor;
    do {
        cout << "\n--- MENU PILHA ---\n";
        cout << "1 - Inserir elemento\n";
        cout << "2 - Exibir topo\n";
        cout << "3 - Remover elemento\n";
        cout << "0 - Sair\n";
        cout << "Opcao: ";
        cin >> opc;

        switch (opc) {
            case 1:
                cout << "Informe um numero: ";
                cin >> valor;
                empilhar(p, valor);
                break;
            case 2:
                mostrarTopo(p);
                break;
            case 3:
                desempilhar(p);
                break;
            case 0:
                cout << "Saindo...\n";
                break;
            default:
                cout << "Opcao invalida!\n";
        }
    } while (opc != 0);

    return 0;
}
