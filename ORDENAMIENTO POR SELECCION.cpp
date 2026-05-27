#include <iostream> // Importa la librería necesaria para mostrar información en pantalla.

using namespace std; // Permite usar funciones estándar sin escribir "std::".

/* Función que organiza los elementos
   del arreglo utilizando el método selección */
void selectionSort(int arr[], int n) {

    // Recorre el arreglo hasta el penúltimo elemento.
    for (int i = 0; i < n - 1; i++) {

        // Guarda la posición del valor mínimo actual.
        int minIdx = i;

        // Busca un número menor en las posiciones restantes.
        for (int j = i + 1; j < n; j++) {

            // Comprueba si el elemento actual es más pequeño.
            if (arr[j] < arr[minIdx]) {

                // Actualiza la posición del nuevo valor mínimo encontrado.
                minIdx = j;
            }
        }

        // Intercambia el elemento actual con el menor encontrado.
        swap(arr[i], arr[minIdx]);
    }
}

int main() {

    // Se declara un arreglo con números desordenados.
    int arr[] = { 64, 25, 12, 22, 11 };

    // Calcula cuántos elementos contiene el arreglo.
    int n = sizeof(arr) / sizeof(arr[0]);

    // Ejecuta la función que ordena el arreglo.
    selectionSort(arr, n);

    // Recorre el arreglo mostrando cada elemento ordenado.
    for (int i = 0; i < n; i++) cout << arr[i] << " ";

    // Indica que el programa terminó correctamente.
    return 0;
}