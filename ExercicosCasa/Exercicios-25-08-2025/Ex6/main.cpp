#include <iostream>
#include <cmath>
using namespace std;

struct Circulo {
    double raio;
    double circunferencia;
    double area;
};

int main() {
    int tamanho = 10;
    Circulo* vetor = new Circulo[tamanho];

    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o raio do " << i + 1 << "º círculo: ";
        cin >> vetor[i].raio;

        vetor[i].circunferencia = 2 * M_PI * vetor[i].raio;
        vetor[i].area = M_PI * pow(vetor[i].raio, 2);
    }

    cout << "\n--- Informações dos círculos ---\n";
    for (int i = 0; i < tamanho; i++) {
        cout << "Círculo " << i + 1 << ":\n";
        cout << "Raio: " << vetor[i].raio << endl;
        cout << "Circunferência: " << vetor[i].circunferencia << endl;
        cout << "Área: " << vetor[i].area << endl;
        cout << "------------------------\n";
    }

    delete[] vetor;

    return 0;
}
