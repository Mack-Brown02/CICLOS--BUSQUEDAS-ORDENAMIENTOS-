#include <iostream>   // Permite utilizar funciones de entrada y salida como cout.
#include <vector>     // Habilita el uso de vectores dinámicos.

using namespace std;  // Evita escribir std:: antes de cada elemento de la librería estándar.

int main() {   // Función principal donde comienza la ejecución del programa.

    vector<int> numeros = { 1, 2, 3, 4, 5 };
    // Se crea un vector de enteros y se inicializa con cinco valores.

    cout << "Elementos del vector: ";
    // Muestra un mensaje en pantalla antes de imprimir los números.

    for (const auto& num : numeros) {
        // Recorre cada elemento del vector sin modificarlo.

        cout << num << " ";
        // Imprime cada número seguido de un espacio.
    }

    cout << endl;
    // Realiza un salto de línea para mejorar la presentación.

    for (auto& num : numeros) {
        // Recorre nuevamente el vector, esta vez permitiendo modificar los valores.

        num += 1;
        // Incrementa en 1 el valor de cada elemento del vector.
    }

    cout << "Elementos modificados: ";
    // Muestra un texto indicando que los valores fueron actualizados.

    for (const auto& num : numeros) {
        // Recorre el vector modificado sin alterar sus elementos.

        cout << num << " ";
        // Imprime cada nuevo valor del vector.
    }

    cout << endl;
    // Inserta otro salto de línea al finalizar la salida.

    return 0;
    // Finaliza el programa indicando que terminó correctamente.
}