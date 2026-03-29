#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    int opcion;
    float saldo = 500.00;
    float monto;

    cout << "--- CAJERO AUTOMATICO ---" << endl;
    do {
        cout << "1. Consultar saldo" << endl;
        cout << "2. Depositar dinero" << endl;
        cout << "3. Retirar dinero" << endl;
        cout << "4. Salir" << endl;
        cout << " " << endl;
        cout << "Seleccione una opcion: " << endl;
        cin >> opcion;

        if (opcion == 1) {
            cout << "Su saldo actual es: Q" << saldo << endl;
            cout << " " << endl;
        }
        else if (opcion == 2) {
            cout << "Ingrese el monto a depositar:";
            cin >> monto;
            if (monto > 0) {
                saldo = saldo + monto;
                cout << "Nuevo saldo: Q" << saldo << endl;
                cout << " " << endl;
            }
        }
        else if (opcion == 3) {
            cout << "Ingrese el monto a retirar: Q";
            cin >> monto;
            if (monto > saldo) {
                cout << "Fondos insuficientes." << endl;
                cout << " " << endl;
            } else {
                saldo = saldo - monto;
                cout << "Saldo restante: Q" << saldo << endl;
                cout << " " << endl;
            }
        }
        else if (opcion == 4) {
            cout << "Gracias por utilizar el sistema" << endl;
        }
        else {
            cout << "Opcion invalida." << endl;
        }

    } while (opcion != 4);

    cout << "" << endl;
    cout << "Desarrollado por Jose Andres Santos Mota" << endl;


    return 0;
}