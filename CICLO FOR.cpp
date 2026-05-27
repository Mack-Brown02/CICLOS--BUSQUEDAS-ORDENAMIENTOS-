#include <iostream> // Biblioteca para entrada y salida de datos
#include <vector> // Biblioteca para usar vectores dinámicos

using namespace std; // Permite usar cout, endl y vector sin escribir std::

int main() { // Función principal del programa

    int filas = 3, columnas = 4; // Define el número de filas y columnas de la matriz

    vector<vector<int>> matriz(filas, vector<int>(columnas));
    // Crea una matriz dinámica de enteros con el tamaño especificado

    for (int i = 0; i < filas; i++) {
        // Recorre cada fila de la matriz

        for (int j = 0; j < columnas; j++) {
            // Recorre cada columna de la matriz

            matriz[i][j] = (i + 1) * (j + 1);
            // Asigna a cada posición el resultado de multiplicar fila por columna
        } // Fin del segundo for
    } // Fin del primer for

    for (const auto& fila : matriz) {
        // Recorre cada fila de la matriz usando un ciclo for-each

        for (int valor : fila) {
            // Recorre cada valor contenido en la fila

            cout << valor << "\t";
            // Muestra cada valor separado por tabulaciones
        } // Fin del for interno

        cout << endl;
        // Realiza un salto de línea después de imprimir una fila
    } // Fin del for externo

    return 0; // Indica que el programa terminó correctamente
} // Fin de la función principal
