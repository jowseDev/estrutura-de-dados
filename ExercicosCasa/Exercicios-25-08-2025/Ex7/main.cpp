#include <iostream>
#include <cmath>
using namespace std;

struct Circulo {
    double raio;
    double diametro;
    double area;
};

void lerRaio(Circulo* c, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Digite o raio do " << i + 1 << "º círculo: ";
        cin >> c[i].raio;
    }
}

void calcularDiametro(Circulo* c, int n) {
    for (int i = 0; i < n; i++) {
        c[i].diametro = 2 * c[i].raio;
    }
}

void calcularArea(Circulo* c, int n) {
    for (int i = 0; i < n; i++) {
        c[i].area = M_PI * pow(c[i].raio, 2);
    }
}

void exibirInformacoes(Circulo* c, int n) {
    cout << "\n--- Informações dos círculos ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Círculo " << i + 1 << ":\n";
        cout << "Raio: " << c[i].raio << endl;
        cout << "Diâmetro: " << c[i].diametro << endl;
        cout << "Área: " << c[i].area << endl;
        cout << "------------------------\n";
    }
}

int main() {
    int tamanho = 10;
    Circulo* vetor = new Circulo[tamanho];

    lerRaio(vetor, tamanho);
    calcularDiametro(vetor, tamanho);
    calcularArea(vetor, tamanho);
    exibirInformacoes(vetor, tamanho);

    delete[] vetor;
    return 0;
}
