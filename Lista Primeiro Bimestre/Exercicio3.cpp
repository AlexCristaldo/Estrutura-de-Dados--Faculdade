#include <iostream>
using namespace std;

int main() {
    int N, num;
    cin >> N;

    int pares=0, impares=0, pos=0, neg=0, zeros=0;
    int mult3=0, mult5=0, multAmbos=0;
    int maior, menor;
    float somaPar=0, somaImpar=0;

    for (int i = 0; i < N; i++) {
        cin >> num;

        if (i == 0) {
            maior = menor = num;
        }

        if (num > maior) maior = num;
        if (num < menor) menor = num;

        // Par/Impar
        if (num % 2 == 0) {
            pares++;
            somaPar += num;
        } else {
            impares++;
            somaImpar += num;
        }

        if (num > 0) pos++;
        else if (num < 0) neg++;
        else zeros++;

        // Multiplos
        if (num % 3 == 0 && num % 5 == 0) multAmbos++;
        if (num % 3 == 0) mult3++;
        if (num % 5 == 0) mult5++;
    }

    cout << "Pares: " << pares << endl;
    cout << "Impares: " << impares << endl;
    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Zeros: " << zeros << endl;
    cout << "Multiplos de 3: " << mult3 << endl;
    cout << "Multiplos de 5: " << mult5 << endl;
    cout << "Multiplos de ambos: " << multAmbos << endl;
    cout << "Maior: " << maior << endl;
    cout << "Menor: " << menor << endl;

    if (pares > 0)
        cout << "Media pares: " << somaPar / pares << endl;
    if (impares > 0)
        cout << "Media impares: " << somaImpar / impares << endl;

    return 0;
}