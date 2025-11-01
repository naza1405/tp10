#include <iostream>
#include <vector>
using namespace std;

class Rectangulo {
private:
    double base;
    double altura;

public:
    Rectangulo(double b, double h) : base(b), altura(h) {}
    double getBase() { return base; }
    double getAltura() { return altura; }
    double calcularArea() { return base * altura; }
    double calcularPerimetro() { return 2 * (base + altura); }
};

int main() {
    vector<Rectangulo> rectangulos;
    int cantidad;
    cout << "Ingrese la cantidad de rectangulos: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        double base, altura;
        cout << "Ingrese la base: ";
        cin >> base;
        cout << "Ingrese la altura: ";
        cin >> altura;
        rectangulos.push_back(Rectangulo(base, altura));
    }

    cout << "Datos de los rectangulos:";
    for (auto& r : rectangulos) {
        cout << "Base: " << r.getBase() << ", Altura: " << r.getAltura() << endl;
        cout << "Area: " << r.calcularArea() << ", Perimetro: " << r.calcularPerimetro() << endl;
        cout << "--------------------------\n";
    }
    return 0;
}

