#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    int anio;

public:
    Libro(string t, string a, int an)
        : titulo(t), autor(a), anio(an) {}

    string getTitulo() { return titulo; }
    string getAutor() { return autor; }
    int getAnio() { return anio; }
};

int main() {
    vector<Libro> libros;
    int cantidad;
    cout << "Ingrese la cantidad de libros: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        string titulo, autor;
        int anio;
        cout << "Titulo: ";
        cin >> titulo;
        cout << "Autor: ";
        cin >> autor;
        cout << "Anio de publicacion: ";
        cin >> anio;
        libros.push_back(Libro(titulo, autor, anio));
    }

    sort(libros.begin(), libros.end(), [](Libro a, Libro b) {
        return a.getAnio() < b.getAnio();
    });

    cout << "Libros ordenados por anio (de antiguo a reciente):";
    for (auto& l : libros) {
        cout << "Titulo: " << l.getTitulo() << ", Autor: " << l.getAutor()
             << ", Anio: " << l.getAnio() << endl;
    }
    return 0;
}

