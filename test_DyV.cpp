
#include <iostream>
#include <vector>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include "DyV.h"


// Función para generar un vector con valores aleatorios
std::vector<int> generarVector(int n) {
    std::vector<int> v(n);
    for (int i = 0; i < n; i++)
        v[i] = rand() % 100000; // Números entre 0 y 99999
    return v;
}

void mostrarVector(const std::vector<int>& v, int n = 10) {
    for (int i = 0; i < n && i < (int)v.size(); i++)
        std::cout << v[i] << " ";
    std::cout << "...\n";
}
    int main() {
    srand(time(NULL)); // Inicializa el generador aleatoria
		       
// Busqueda as
std::vector<int> vec_int{1, 3, 5, 7, 9, 11, 13};
    std::cout << "=== Pruebas con enteros (ASCENDENTE) ===\n";
    std::cout << "Buscar 7 -> pos: " << BusquedaBinaria(7, vec_int, 0, vec_int.size() - 1) << "\n";
    std::cout << "Buscar 2 -> pos: " << BusquedaBinaria(2, vec_int, 0, vec_int.size() - 1) << "\n\n";

    std::vector<float> vec_float{0.5, 1.2, 3.8, 4.4, 5.0};
    std::cout << "=== Pruebas con floats (ASCENDENTE) ===\n";
    std::cout << "Buscar 4.4 -> pos: " << BusquedaBinaria(4.4f, vec_float, 0, vec_float.size() - 1) << "\n";
    std::cout << "Buscar 6.1 -> pos: " << BusquedaBinaria(6.1f, vec_float, 0, vec_float.size() - 1) << "\n\n";

    std::vector<char> vec_char{'a', 'b', 'c', 'd', 'e', 'f'};
    std::cout << "=== Pruebas con caracteres (ASCENDENTE) ===\n";
    std::cout << "Buscar 'd' -> pos: " << BusquedaBinaria('d', vec_char, 0, vec_char.size() - 1) << "\n";
    std::cout << "Buscar 'x' -> pos: " << BusquedaBinaria('x', vec_char, 0, vec_char.size() - 1) << "\n\n";

// Busqueda des
std::vector<int> vec_desc{20, 15, 10, 5, 0, -5};
    std::cout << "=== Pruebas con enteros (DESCENDENTE) ===\n";
    std::cout << "Buscar 10 -> pos: " << BusquedaBinaria_INV(10, vec_desc, 0, vec_desc.size() - 1) << "\n";
    std::cout << "Buscar -5 -> pos: " << BusquedaBinaria_INV(-5, vec_desc, 0, vec_desc.size() - 1) << "\n";
    std::cout << "Buscar 99 -> pos: " << BusquedaBinaria_INV(99, vec_desc, 0, vec_desc.size() - 1) << "\n\n";

    std::vector<char> letras_desc{'z', 'y', 'x', 'w', 'v'};
    std::cout << "=== Pruebas con caracteres (DESCENDENTE) ===\n";
    std::cout << "Buscar 'x' -> pos: " << BusquedaBinaria_INV('x', letras_desc, 0, letras_desc.size() - 1) << "\n";
    std::cout << "Buscar 'a' -> pos: " << BusquedaBinaria_INV('a', letras_desc, 0, letras_desc.size() - 1) << "\n\n";

// Prueba quick 
 const int N = 100000; // Tamaño del vector a ordenar
    std::vector<int> base = generarVector(N); // Vector base desordenado

    std::cout << "\n==============================\n";
    std::cout << "Pruebas de QuickSort (Divide y Vencerás)\n";
    std::cout << "==============================\n";

   // Clasico 
  std::vector<int> v1 = base;
    auto start1 = std::chrono::system_clock::now(); // Marca de inicio
    QuickSort(v1, 0, v1.size() - 1);                // Ordenamos
    auto end1 = std::chrono::system_clock::now();   // Marca de fin
    std::chrono::duration<float, std::milli> dur1 = end1 - start1;
    std::cout << "QuickSort (ultimo pivote): " << dur1.count() << " ms\n";

   
    return 0;
}
