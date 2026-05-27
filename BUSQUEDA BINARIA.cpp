#include <iostream>   
// Permite utilizar funciones de entrada y salida como cin y cout.

#include <algorithm> // Incluye funciones de la librería estándar, como sort, para ordenar elementos.

using namespace std;
// Facilita el acceso a los elementos de la librería estándar sin escribir std::.

int main() {
    // Función principal donde inicia la ejecución del programa.

    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 };
    // Se define un arreglo con varios números enteros inicializados.

    int clave;
    // Variable que almacenará el número que el usuario desea buscar.

    bool encontrado = false;
    // Variable lógica que indica si el valor fue encontrado.

    int indice = -1;
    // Guarda la posición del número encontrado; inicia en -1 como referencia de “no encontrado”.

    int tamano = sizeof(arreglo) / sizeof(arreglo[0]);
    // Calcula cuántos elementos contiene el arreglo.

    sort(arreglo, arreglo + tamano);

    cout << "Array ordenado: ";
    // Muestra un mensaje indicando que el arreglo ya está ordenado.

    for (int n : arreglo)
        // Recorre cada elemento del arreglo usando un ciclo for-each.

        cout << n << " ";
    // Imprime los valores del arreglo separados por espacios.

    cout << endl;
    // Inserta un salto de línea.

    cout << "Ingresa un número a buscar: ";
    // Solicita al usuario el número que quiere encontrar.

    cin >> clave;
    // Captura el valor ingresado por el usuario.

    int izquierda = 0;
    // Define el límite izquierdo del rango de búsqueda.

    int derecha = tamano - 1;
    // Define el límite derecho del rango de búsqueda.

    while (izquierda <= derecha) {
        // Ejecuta la búsqueda mientras el rango sea válido.

        int medio = izquierda + (derecha - izquierda) / 2; // Evitar desbordamiento

        if (arreglo[medio] == clave) {
            // Comprueba si el valor central coincide con el número buscado.

            encontrado = true;
            // Marca que el número fue localizado.

            indice = medio;
            // Guarda la posición donde se encontró el elemento.

            break;
            // Termina el ciclo al encontrar el número.
        }

        else if (arreglo[medio] < clave) {

            izquierda = medio + 1; // Buscar en la mitad derecha
        }

        else {

            derecha = medio - 1; // Buscar en la mitad izquierda
        }
    }

    if (encontrado) {
        // Verifica si el número fue encontrado.

        cout << "Numero encontrado en la posicion: " << indice << endl;
        // Muestra la posición donde se encontró el valor.
    }

    else {
        // Se ejecuta si el número no existe en el arreglo.

        cout << "Numero no encontrado" << endl;
        // Informa que el valor buscado no fue localizado.
    }

    return 0;
    // Finaliza correctamente la ejecución del programa.
}