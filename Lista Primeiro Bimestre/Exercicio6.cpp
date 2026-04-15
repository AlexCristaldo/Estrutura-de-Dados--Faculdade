#include <iostream>
using namespace std;

struct Funcionario {
    int id;
    string nome;
    float salario;
    int idade;
    int tempo;
};

int main() {
    int N;
    cin >> N;

    Funcionario f[50];

    for (int i = 0; i < N; i++) {
        cin >> f[i].id >> f[i].nome >> f[i].salario >> f[i].idade >> f[i].tempo;
    }

    float soma = 0, maior, menor;

    for (int i = 0; i < N; i++) {
        soma += f[i].salario;
        if (i == 0) {
            maior = menor = f[i].salario;
        } else {
            if (f[i].salario > maior) maior = f[i].salario;
            if (f[i].salario < menor) menor = f[i].salario;
        }
    }

    float media = soma / N;

    cout << "Media salarial: " << media << endl;

    for (int i = 0; i < N; i++) {
        float aumento = 0;

        if (f[i].tempo < 3) aumento += 0.05;
        else if (f[i].tempo <= 10) aumento += 0.10;
        else aumento += 0.20;

        if (f[i].idade > 50) aumento += 0.05;
        if (f[i].salario < media) aumento += 0.05;

        f[i].salario *= (1 + aumento);
    }

    cout << "Salarios atualizados:\n";
    for (int i = 0; i < N; i++) {
        cout << f[i].nome << " - " << f[i].salario << endl;
    }