// Mini desafio: ler e somar dois numeros.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int somar(int a, int b) {
	return a + b;
}

int main() {
	int a, b;

	cout << "Insira o primeiro numero: ";
	cin >> a;

	cout << "Insira o segundo numero: ";
	cin >> b;

	cout << "Soma do primeiro e o segundo numero eh : " << somar(a, b);
}
