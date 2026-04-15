#include <iostream>
using namespace std;

int main() {
    int op;
    float saldo = 1000, valor;
    float totalDep = 0, totalSaq = 0;
    int cont = 0;
    float maiorDep = 0, maiorSaq = 0;

    while (true) {
        cin >> op;

        if (op == 0) break;

        if (op == 1) {
            cin >> valor;
            if (valor > 0) {
                saldo += valor;
                totalDep += valor;
                cont++;
                if (valor > maiorDep) maiorDep = valor;
            }
        }
        else if (op == 2) {
            cin >> valor;
            if (valor > saldo) {
                cout << "Saldo insuficiente\n";
            } else {
                if (valor > saldo * 0.5)
                    cout << "Saque de alto valor\n";

                saldo -= valor;
                totalSaq += valor;
                cont++;
                if (valor > maiorSaq) maiorSaq = valor;
            }
        }
        else if (op == 3) {
            cout << "Saldo: " << saldo << endl;
        }
        else if (op == 4) {
            cout << "Total depositado: " << totalDep << endl;
            cout << "Total sacado: " << totalSaq << endl;
            cout << "Operacoes: " << cont << endl;
            cout << "Maior deposito: " << maiorDep << endl;
            cout << "Maior saque: " << maiorSaq << endl;
        }
    }

    return 0;
}