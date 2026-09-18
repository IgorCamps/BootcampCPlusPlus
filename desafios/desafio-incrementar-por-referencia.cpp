// Desafio: incrementar um numero usando passagem por referencia.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void incrementar(int& numero) {
	cout << (++numero);
}

int main() {

	int numero = 1;
	incrementar(numero);
}
