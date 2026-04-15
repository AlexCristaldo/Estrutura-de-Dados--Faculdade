#include <iostream>
using namespace std;

int main() {
    int idade;
    char doenca, fumante;
    float renda, valor;

    cout << "Idade: ";
    cin >> idade;
    cout << "Doenca pre-existente (S/N): ";
    cin >> doenca;
    cout << "Fumante (S/N): ";
    cin >> fumante;
    cout << "Renda: ";
    cin >> renda;

    if (idade <= 18) valor = 100;
    else if (idade <= 40) valor = 180;
    else if (idade <= 60) valor = 300;
    else valor = 500;

    if (doenca == 'S' || doenca == 's') {
        if (idade <= 40) valor *= 1.3;
        else valor *= 1.5;
    }

    if (fumante == 'S' || fumante == 's') {
        if (idade <= 50) valor *= 1.2;
        else valor *= 1.4;
    }

    if (renda < 2000) valor *= 0.8;
    else if (renda <= 5000) valor *= 0.9;

    cout << "Valor final: R$ " << valor << endl;

    return 0;
}