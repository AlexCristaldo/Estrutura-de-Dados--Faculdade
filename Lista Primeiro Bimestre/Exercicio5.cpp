#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int v[50], v2[50];

    for (int i = 0; i < N; i++) {
        cin >> v[i];
    }

    int pares=0, impares=0, pos=0, neg=0, zeros=0;
    int m2=0, m3=0, m5=0;
    int maior=v[0], menor=v[0];
    float soma=0;

    for (int i = 0; i < N; i++) {
        int x = v[i];

        if (x % 2 == 0) pares++;
        else impares++;

        if (x > 0) pos++;
        else if (x < 0) neg++;
        else zeros++;

        if (x % 2 == 0) m2++;
        if (x % 3 == 0) m3++;
        if (x % 5 == 0) m5++;

        if (x > maior) maior = x;
        if (x < menor) menor = x;

        soma += x;
    }

    cout << "Media: " << soma/N << endl;

    int k = 0;

    for (int i = 0; i < N; i++)
        if (v[i] % 2 == 0)
            v2[k++] = v[i];

    for (int i = N-1; i >= 0; i--)
        if (v[i] % 2 != 0)
            v2[k++] = v[i];

    cout << "Vetor reorganizado:\n";
    for (int i = 0; i < N; i++)
        cout << v2[i] << " ";

    return 0;
}