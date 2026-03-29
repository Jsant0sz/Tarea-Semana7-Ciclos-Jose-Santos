#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    int calificacion;

    int malo = 0;
    int regular = 0;
    int bueno = 0;
    int excelente = 0;
    int total_respuestas = 0;

    cout << "--- ENCUESTA DE SATISFACCION ---" << endl;
    cout << "(Ingrese 0 para finalizar y ver resultados)" << endl;
    cout << "" << endl;


    do {
        cout << "Escala" << endl;
        cout << "1 = Malo" << endl;
        cout << "2 = Regular" << endl;
        cout << "3 = Bueno" << endl;
        cout << "4 = Excelente" << endl;
        cout << "Ingrese su calificacion: " << endl;
        cin >> calificacion;

        if (calificacion == 1) {
            malo = malo + 1;
            total_respuestas = total_respuestas + 1;
        }
        else if (calificacion == 2) {
            regular = regular + 1;
            total_respuestas = total_respuestas + 1;
        }
        else if (calificacion == 3) {
            bueno = bueno + 1;
            total_respuestas = total_respuestas + 1;
        }
        else if (calificacion == 4) {
            excelente = excelente + 1;
            total_respuestas = total_respuestas + 1;
        }
        else if (calificacion != 0) {
            cout << "Opcion invalida. Intente nuevamente." << endl;
        }

    } while (calificacion != 0);

    cout << "--- RESULTADOS  ---" << endl;
    cout << "Total de respuestas validas: " << total_respuestas << endl;
    cout << "(Malo): " << malo << endl;
    cout << "(Regular): " << regular << endl;
    cout << "(Bueno): " << bueno << endl;
    cout << "(Excelente): " << excelente << endl;

    cout << "" << endl;
    cout << "Desarrollado por Jose Andres Santos Mota" << endl;

    return 0;
}