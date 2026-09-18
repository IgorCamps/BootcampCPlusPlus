// Mini desafio: verificar se um numero e par ou impar.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
	int num;

	cout << "Insira um numero: ";
	cin >> num;

	if (num % 2 == 0) {
		cout << "O numero " << num << " eh par: ";
		return 0;
	}

	cout << "O numero " << num << " eh impar: ";

	return 0;
}
