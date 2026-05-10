#include <iostream>
using namespace std;    // Utiliza el espacio de nombres estándar para evitar escribir "std::" antes de cada uso de elementos de la biblioteca estándar

void selectionSort(int arr[], int n) {   // Función para ordenar un arreglo usando el algoritmo de selección
	for (int i = 0; i < n - 1; i++) {     // Recorre el arreglo desde el primer elemento hasta el penúltimo
		int minIndex = i;               //	Inicializa el índice del elemento mínimo como el índice actual
		for (int j = i + 1; j < n; j++) {    // Recorre el arreglo desde el siguiente elemento hasta el final
			if (arr[j] < arr[minIndex]) {   // Si el elemento actual es menor que el elemento mínimo encontrado hasta ahora
				minIndex = j;    //		Actualiza el índice del elemento mínimo
			} 
		}
		swap(arr[i], arr[minIndex]);  // Intercambia el elemento actual con el elemento mínimo encontrado
	}
}

int main() {    // Función principal para probar el algoritmo de selección
	int arr[] = { 64, 25, 12, 22, 11 };    // Define un arreglo de enteros para ordenar
	int n = sizeof(arr) / sizeof(arr[0]);   //	Calcula el número de elementos en el arreglo
	 
	selectionSort(arr, n);   // Llama a la función de ordenamiento por selección

	for (int i = 0; i < n; i++) { cout << arr[i] << " "; }  // Imprime el arreglo ordenado
	return 0;    //		Devuelve 0 para indicar que el programa terminó correctamente
}