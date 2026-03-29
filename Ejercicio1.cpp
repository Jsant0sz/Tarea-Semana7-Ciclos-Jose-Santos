#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    string usuario;
    int clave;
    int intentos = 0;

    cout << "Ingrese usuario: ";
    cin >> usuario;
    cout << "Ingrese contrasella: ";
    cin >> clave;

    while (usuario != "admin" || clave != 2026) {
        intentos++;
        cout << "Datos incorrectos." << endl << endl;

        cout << "Ingrese usuario: ";
        cin >> usuario;
        cout << "Ingrese contrasella: ";
        cin >> clave;
    }

        cout << "Bienvenido al sistema." << endl;
        cout << "Acceso concedido." << endl;
        cout << "Intentos incorrectos: " << intentos << endl;

        cout << "" << endl;
        cout << "Desarrollado por Jose Andres Santos Mota" << endl;


    return 0;
}