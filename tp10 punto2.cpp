#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;

public:
    Persona(string n, int e) : nombre(n), edad(e) {}
    string getNombre() { return nombre; }
    int getEdad() { return edad; }
};

int main() {
    vector<Persona> personas;
    int cantidad;
    cout << "Ingrese la cantidad de personas: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        string nombre;
        int edad;
        cout << "Ingrese nombre: ";
        cin >> nombre;
        cout << "Ingrese edad: ";
        cin >> edad;
        personas.push_back(Persona(nombre, edad));
    }

    sort(personas.begin(), personas.end(), [](Persona a, Persona b) {
        return a.getEdad() < b.getEdad();
    });

    cout << "Personas ordenadas por edad:";
    for (auto& p : personas) {
        cout << "Nombre: " << p.getNombre() << ", Edad: " << p.getEdad() << endl;
    }
    return 0;
}

