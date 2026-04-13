#include <iostream>
#include <cstdlib>

using namespace std;


typedef struct data {
	short dia;
	short mes;
	int ano;
} Data;

int main (){
	Data data; 
	Data *hoje; 
	hoje = &data; 

	(*hoje).dia = 06;
	(*hoje).mes = 03;
	(*hoje).ano = 2026;

	cout << "Data registrada:" << endl;
	cout << hoje->dia <<"/"<< hoje->mes <<"/"<< hoje->ano << endl;
	system ("pause");
}