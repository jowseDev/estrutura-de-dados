#include <iostream>
using namespace std;

struct Usuario {
    int cpf;
    string nome;
    int idade;
    string sexo;
};

void ReceberInformacoes(Usuario usuarios[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o CPF: ";
        cin >> usuarios[i].cpf;
        cout << "Digite o Nome: ";
        cin >> usuarios[i].nome;
        cout << "Digite a Idade: ";
        cin >> usuarios[i].idade;

        do {
            cout << "Digite o Sexo (M/F): ";
            cin >> usuarios[i].sexo;

            if (usuarios[i].sexo != "M" && usuarios[i].sexo != "F" &&
                usuarios[i].sexo != "m" && usuarios[i].sexo != "f") {
                cout << "Entrada inválida! Digite apenas M ou F.\n";
                }
        } while (usuarios[i].sexo != "M" && usuarios[i].sexo != "F" &&
                 usuarios[i].sexo != "m" && usuarios[i].sexo != "f");

        cout << endl;
    }
}

void ExibirInformacoes(Usuario usuarios[], int tamanho) {
    cout << "\n--- Dados cadastrados ---\n";
    for (int i = 0; i < tamanho; i++) {
        cout << "CPF: " << usuarios[i].cpf << endl;
        cout << "Nome: " << usuarios[i].nome << endl;
        cout << "Idade: " << usuarios[i].idade << endl;
        cout << "Sexo: " << usuarios[i].sexo << endl;
        cout << "--------------------------\n";
    }
}

int main() {
    const int TAM = 3;
    Usuario usuarios[TAM];

    ReceberInformacoes(usuarios, TAM);
    ExibirInformacoes(usuarios, TAM);

    return 0;
}
