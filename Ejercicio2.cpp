#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    float monto = -1;
    float total_acumulado = 0;
    int compras_validas = 0;
    int mayores_100 = 0;
    int menores_100 = 0;

    cout << "--- SISTEMA DE REGISTRO DE COMPRAS ---" << endl;
    cout << "(Ingrese 0 para finalizar y ver resultados)" << endl << endl;

    while (monto != 0) {
        cout << "Ingrese el monto de la compra:";
        cin >> monto;

        if (monto < 0) {
            cout << "Monto invalido. Intente nuevamente." << endl;
        }
        else if (monto > 0) {
            total_acumulado = total_acumulado + monto;
            compras_validas++;

            if (monto >= 100) {
                mayores_100++;
            } else {
                menores_100++;
            }
        }
    }

    float promedio = total_acumulado / compras_validas;

    cout << "--- RESULTADOS ---" << endl;
    cout << "Total acumulado de compras: Q" << total_acumulado << endl;
    cout << "Cantidad de compras ingresadas: " << compras_validas << endl;
    cout << "Promedio de compra: Q" << promedio << endl;
    cout << "Compras mayores o iguales a Q100: " << mayores_100 << endl;
    cout << "Compras menores a Q100: " << menores_100 << endl;

    cout << "" << endl;
    cout << "Desarrollado por Jose Andres Santos Mota" << endl;

    return 0;
}