#include <iostream>
using namespace std;

int main() {
    float A, B, C;

    cin >> A >> B >> C;

    if (A < B + C && B < A + C && C < A + B) {
        cout << "Forma triangulo\n";

        // Lados
        if (A == B && B == C)
            cout << "Equilatero\n";
        else if (A == B || A == C || B == C)
            cout << "Isosceles\n";
        else
            cout << "Escaleno\n";

        float L = A;
        if (B > L) L = B;
        if (C > L) L = C;

        float soma;

        if (L == A) soma = B*B + C*C;
        else if (L == B) soma = A*A + C*C;
        else soma = A*A + B*B;

        if (L*L == soma)
            cout << "Retangulo\n";
        else if (L*L > soma)
            cout << "Obtusangulo\n";
        else
            cout << "Acutangulo\n";
    } else {
        cout << "Nao forma um triangulo\n";
    }

    return 0;
}