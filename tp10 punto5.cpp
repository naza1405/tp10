#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Empleado {
private:
    string nombre;
    double salario;
    string departamento;

public:
    Empleado(string n, double s, string d)
        : nombre(n), salario(s), departamento(d) {}

    string getNombre() { return nombre; }
    double getSalario() { return salario; }
    string getDepartamento() { return departamento; }
};

int main() {
    vector<Empleado> empleados;
    int cantidad;
    cout << "Ingrese la cantidad de empleados: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        string nombre, departamento;
        double salario;
        cout << "Nombre: ";
        cin >> nombre;
        cout << "Salario: ";
        cin >> salario;
        cout << "Departamento: ";
        cin >> departamento;
        empleados.push_back(Empleado(nombre, salario, departamento));
    }

    sort(empleados.begin(), empleados.end(), [](Empleado a, Empleado b) {
        return a.getSalario() > b.getSalario();
    });

    cout << "Empleados ordenados por salario (mayor a menor):";
    for (auto& e : empleados) {
        cout << "Nombre: " << e.getNombre() << ", Salario: " << e.getSalario()
             << ", Departamento: " << e.getDepartamento() << endl;
    }
    return 0;
}

