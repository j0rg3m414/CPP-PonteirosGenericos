#include <iostream>

using namespace std;

int main() {
	setlocale(LC_ALL, "Portuguese");

	int Numero{ 4890 };
	char Letra{ 'A' };
	void* ptrG; //significa ponteiro genérico, ou seja, pode apontar para qualquer tipo de dado
	//será útil quando não sabemos o tipo de dado que o ponteiro irá apontar, ou seja, quando queremos criar uma função genérica
	ptrG = &Letra;

	cout << "Valor de Letra via ptrG: " << *(char*)ptrG << endl; // *(char*)ptrG significa que estamos dizendo ao compilador para 
	// tratar o ponteiro genérico como um ponteiro para char, ou seja, estamos dizendo que o tipo de dado que o ponteiro genérico 
	// está apontando é char, e depois estamos desreferenciando o ponteiro para obter o valor de Letra.
	ptrG = &Numero;
	cout << "Valor de Numero via ptrG: " << *(int*)ptrG << endl; 
	return 0;
}