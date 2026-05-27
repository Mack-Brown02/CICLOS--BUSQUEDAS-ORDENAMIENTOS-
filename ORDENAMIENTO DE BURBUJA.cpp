#include <iostream> // Incluye la librería necesaria para usar entradas y salidas en pantalla.

using namespace std; // Permite utilizar elementos estándar de C++ sin escribir "std::" antes.

/* Función encargada de ordenar los elementos
   de un arreglo utilizando el método burbuja */
void bubbleSort(int arr[], int n) {

    // Recorre todo el arreglo varias veces.
    for (int i = 0; i < n - 1; i++) {

        // Compara elementos consecutivos en cada recorrido.
        for (int j = 0; j < n - i - 1; j++) {

            // Verifica si el número actual es mayor que el siguiente.
            if (arr[j] > arr[j + 1]) {

                // Intercambia las posiciones de ambos valores.
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

/* Función destinada a mostrar en pantalla
   todos los elementos del arreglo */
void printArray(int arr[], int n) {

    // Recorre cada posición del arreglo e imprime su contenido.
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    // Hace un salto de línea al finalizar la impresión.
    cout << endl;
}

int main() {

    // Se crea un arreglo con varios números desordenados.
    int arr[] = { 5, 2, 9, 1, 5, 6 };

    // Calcula la cantidad total de elementos del arreglo.
    int n = sizeof(arr) / sizeof(arr[0]);

    // Llama a la función que organiza los números.
    bubbleSort(arr, n);

    // Muestra el arreglo ya ordenado.
    printArray(arr, n);

    // Finaliza correctamente el programa.
    return 0;
}