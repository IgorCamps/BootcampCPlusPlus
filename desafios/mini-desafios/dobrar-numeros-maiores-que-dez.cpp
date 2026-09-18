// Mini desafio: dobrar os numeros maiores que dez.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void dobrar(double num) {
	cout << num * 2;
}

int main() {
	vector<double> numero = { 1, 30, 3 };

	for (double num : numero) {
		if (num > 10) {
			dobrar(num);
		}
	}
	return 0;
}
