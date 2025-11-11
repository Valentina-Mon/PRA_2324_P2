// contendrá tanto la definición como la implementación de los algoritmos Divide y Vencerás.

// BusquedaBinaria(val X, val[] V, int ini, int fin):
//        Si ini > fin:
//               Devolver “No se encuentra en el array”
//    int medio = (ini + fin) / 2
//  Si (V[medio] == X):
//         Devolver medio
// SiNo Si(V[medio] > X):
//        Devolver BusquedaBinaria(X, V, ini, medio – 1)
//SiNo:
// Devolver BusquedaBinaria(X, V, medio + 1, fin)


#include <vector>
#include <iostream>
#include <cstdlib> 
#include <ctime>
#include <utility>

// búsqueda binaria
template <typename T>
int BusquedaBinaria(const T& x, const std::vector<T>& v, int ini, int fin) {

// Caso base:  no se encontró
    if (ini > fin) {
	    std::cout <<"No se encontro el valor\n";
        return -1; // -1 indica que no se encuentra el valor
    }

    int medio = (ini + fin) / 2;

    if (v[medio] == x) {
        return medio; // Valor encontrado
    }
    else if (v[medio] > x) {
        // Buscar en la mitad izquierda(menor)
        return BusquedaBinaria(x, v, ini, medio - 1);
    }
    else {
        // Buscar en la mitad derecha(mayor)
        return BusquedaBinaria(x, v, medio + 1, fin);
    }
}



//Busqueda binaria inversa 
template <typename T>
int BusquedaBinaria_INV(const T& x, const std::vector<T>& v, int ini, int fin) {
    if (ini > fin) {
        return -1; // No encontrado
    }

    int medio = (ini + fin) / 2;

    if (v[medio] == x)
        return medio;
    else if (v[medio] < x)
        return BusquedaBinaria_INV(x, v, ini, medio - 1);  // izquierda (porque el orden es inverso)
    else
        return BusquedaBinaria_INV(x, v, medio + 1, fin);  // derecha
}



// FUNCIONES DE QUICKSORT
// ---- Partición estándar usando el último elemento como pivote ----
template <typename T>
int Partition(std::vector<T>& v, int ini, int fin) {
    T pivot = v[fin]; //ultimo elemento como pivote
    int i = ini; //donde s colocara el siguiente elemento menor qel piv

    for (int j = ini; j < fin; j++) {
        if (v[j] <= pivot) { //si elemento actual es <= q el piv
            std::swap(v[i], v[j]);// s coloca antes q el piv
            i++; // avanza posicion d los menores
        }
    }
    std::swap(v[i], v[fin]); // coloca el piv en su posicion final
    return i; // devuelve la posicion final del piv
	    }

// Funcion principal del quick
template <typename W>
void QuickSort(std::vector<W>& v, int ini, int fin){
    if (ini < fin) {                    // condicion  más de un elemento
        int pivot = Partition(v, ini, fin); // separa por el pivote
        QuickSort(v, ini, pivot - 1);       // ordena la parte izquierda
        QuickSort(v, pivot + 1, fin);       // ordena la parte derecha
    }
}




 
