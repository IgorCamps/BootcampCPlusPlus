// Mini desafio: alterar por referencia os numeros maiores que dez.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
	vector<double> numeros = { 5, 20, 3, 50, 8 };

	for (double& num : numeros) {
		if (num > 10) num *= 2;
	}

	for (double num : numeros) {
		cout << num << " ";
	}
}
