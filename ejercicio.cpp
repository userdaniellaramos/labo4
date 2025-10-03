#include <iostream>
using namespace std;
int main ()

 {  
    // Número secreto
    int numeroSecreto = 100;
    // Variable para guardar la respuesta del usuario
    int respuesta;
    // Variable para indicar si el acertó el numero 
    int acertado = false;
    // Solicitar al usuario que adivine el número
    while (!acertado) {
        // Solicitar al usuario ingresar el numero secreto 
        cout << "Adivine el número secreto : " << endl;
        cin >> respuesta;
        // Verificar si el número ingresado es correcto
        if (respuesta == numeroSecreto) {
            // Si el número es correcto, indicar que acertó
        cout << "¡Acertaste! El número secreto era " << numeroSecreto << endl;
            acertado = true;
        } else {
            // Si el número es incorrecto, indicar si es muy bajo o muy alto
            if (respuesta < numeroSecreto) {
                cout << "El número ingrsado es muy bajo. vamos  de nuevo." << endl;
            } else {
                cout << "El número ingrsado es muy alto. vamos de de nuevo." << endl;
            }
        }
    }

    return 0;
}