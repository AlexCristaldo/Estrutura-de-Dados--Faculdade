#include <iostream>

using namespace std;

struct Paciente
{
    string nome;
    int idade;
    string sintoma;
};

int main(){

    setlocale(LC_ALL, "Portuguese");

    Paciente paciente;
    char continuar;

    do {
        cin.ignore();
        cout << " Entre com o nome do paciente: ";
        cin >> paciente.nome;
        
        cout << " Entre com a idade do paciente: ";
        cin >> paciente.idade;
        
        cout << " Entre com o sintoma especifico: ";
        cin >> paciente.sintoma;
        
        cout << " Deseja cadastrar outro paciente: ";
        cin >> continuar;
        

    }while(continuar == 's' || continuar == 'S');
 return 0;   
}
  
