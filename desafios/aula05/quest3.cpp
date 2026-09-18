#include <iostream>

class Conta {
private:
    std::string titular;
    double saldo;

public:

    Conta(std::string t, double s) : titular(t), saldo(s) {}

    void depositar(double valor){
        saldo += valor;
    };

    void sacar(double valor){
        if (valor >= saldo && valor <= saldo)
            saldo -= valor;
    };

    void mostrarSaldo(){
        std::cout << saldo;
    };

};

int main(){
    Conta c("Igor", 200.00);

    c.sacar(200);

    c.mostrarSaldo();

    return 0;
}