#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Alumno {
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;

public:
    Alumno(string n, double n1, double n2, double n3)
        : nombre(n), nota1(n1), nota2(n2), nota3(n3) {}

    string getNombre() { return nombre; }
    double getNota1() { return nota1; }
    double getNota2() { return nota2; }
    double getNota3() { return nota3; }
    double calcularPromedio() { return (nota1 + nota2 + nota3) / 3; }
};

int main() {
    vector<Alumno> alumnos;
    int cantidad;
    cout << "Ingrese la cantidad de alumnos: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        string nombre;
        double n1, n2, n3;
        cout << "Ingrese nombre: ";
        cin >> nombre;
        cout << "Ingrese nota 1: ";
        cin >> n1;
        cout << "Ingrese nota 2: ";
        cin >> n2;
        cout << "Ingrese nota 3: ";
        cin >> n3;
        alumnos.push_back(Alumno(nombre, n1, n2, n3));
    }

    cout << "Listado de alumnos:";
    for (auto& a : alumnos) {
        cout << "Nombre: " << a.getNombre() << endl;
        cout << "Promedio: " << a.calcularPromedio() << endl;
        cout << "----------------------\n";
    }
    return 0;
}

