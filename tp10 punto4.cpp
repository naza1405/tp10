#include <iostream>
#include <string>
#include <vector>
using namespace std;

class CuentaBancaria {
private:
    int numeroCuenta;
    string titular;
    double saldo;

public:
    CuentaBancaria(int num, string tit, double sal)
        : numeroCuenta(num), titular(tit), saldo(sal) {}

    int getNumeroCuenta() { return numeroCuenta; }
    string getTitular() { return titular; }
    double getSaldo() { return saldo; }

    void depositar(double monto) { saldo += monto; }
    void retirar(double monto) {
        if (monto <= saldo) saldo -= monto;
        else cout << "Fondos insuficientes.";
    }
};

int main() {
    vector<CuentaBancaria> cuentas;
    int cantidad;
    cout << "Ingrese la cantidad de cuentas: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        int numero;
        string titular;
        double saldo;
        cout << "Numero de cuenta: ";
        cin >> numero;
        cout << "Titular: ";
        cin >> titular;
        cout << "Saldo inicial: ";
        cin >> saldo;
        cuentas.push_back(CuentaBancaria(numero, titular, saldo));
    }

    cout << "Cuentas registradas:";
    for (auto& c cuentas) {
        cout << "Cuenta: " << c.getNumeroCuenta() << ", Titular: " << c.getTitular()
             << ", Saldo: $" << c.getSaldo() << endl;
    }

    int buscar;
    cout << "Ingrese el numero de cuenta para operar: ";
    cin >> buscar;

    for (auto& c : cuentas) {
        if (c.getNumeroCuenta() == buscar) {
            int opcion;
            cout << "1. Depositar 2. Retirar Opcion: ";
            cin >> opcion;
            double monto;
            cout << "Ingrese el monto: ";
            cin >> monto;
            if (opcion == 1) c.depositar(monto);
            else if (opcion == 2) c.retirar(monto);
            cout << "Nuevo saldo: $" << c.getSaldo() << endl;
        }
    }
    return 0;
}

