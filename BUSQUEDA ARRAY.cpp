#include <iostream>  
// Permite utilizar funciones de entrada y salida como cin y cout.

using namespace std;
// Evita escribir std:: antes de los elementos de la librería estándar.

int main() {
    // Función principal donde inicia la ejecución del programa.

    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 };
    // Se crea un arreglo de enteros con varios valores iniciales.

    int clave;
    // Variable que almacenará el número ingresado por el usuario.

    bool encontrado = false;
    // Variable booleana para verificar si el número fue encontrado.

    cout << "Ingresa un número a buscar: ";
    // Solicita al usuario el valor que desea buscar.

    cin >> clave;
    // Guarda el número ingresado por el usuario.

    int tamano = sizeof(arreglo) / sizeof(arreglo[0]);
    // Calcula la cantidad total de elementos del arreglo.

    for (int i = 0; i < tamano; i++) {
        // Recorre el arreglo elemento por elemento.

        if (arreglo[i] == clave) {
            // Comprueba si el elemento actual coincide con el número buscado.

            cout << "Número encontrado en la posición: " << i << endl;
            // Muestra la posición donde se encontró el número.

            encontrado = true;
            // Indica que el valor fue localizado.

            break;
            // Finaliza el ciclo al encontrar el número.
        }
    }

    if (!encontrado) {
        // Verifica si el número no fue encontrado en el arreglo.

        cout << "Número no encontrado en el array" << endl;
        // Informa que el valor no existe en el arreglo.
    }

    return 0;
    // Finaliza correctamente la ejecución del programa.
}