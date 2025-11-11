// 1️⃣ Pivote = primer elemento
template <typename T>
int Partition_FirstPivot(std::vector<T>& v, int ini, int fin) {
    std::swap(v[ini], v[fin]); // Mueve el primer elemento al final para usarlo como pivote
    return Partition(v, ini, fin); // Reutiliza la función Partition normal
}

template <typename T>
void QuickSort_FirstPivot(std::vector<T>& v, int ini, int fin) {
    if (ini < fin) {
        int pivot = Partition_FirstPivot(v, ini, fin); // Divide el vector
        QuickSort_FirstPivot(v, ini, pivot - 1);       // Ordena parte izquierda
        QuickSort_FirstPivot(v, pivot + 1, fin);       // Ordena parte derecha
    }
}

// 2️⃣ Pivote = elemento central
template <typename T>
int Partition_MiddlePivot(std::vector<T>& v, int ini, int fin) {
    int mid = (ini + fin) / 2;  // Calcula el índice central
    std::swap(v[mid], v[fin]);  // Mueve el elemento central al final
    return Partition(v, ini, fin); // Usa la misma lógica de partición
}

template <typename T>
void QuickSort_MiddlePivot(std::vector<T>& v, int ini, int fin) {
    if (ini < fin) {
        int pivot = Partition_MiddlePivot(v, ini, fin);
        QuickSort_MiddlePivot(v, ini, pivot - 1);
        QuickSort_MiddlePivot(v, pivot + 1, fin);
    }
}

// 3️⃣ Pivote = elemento aleatorio
template <typename T>
int Partition_RandomPivot(std::vector<T>& v, int ini, int fin) {
    int random_index = ini + rand() % (fin - ini + 1); // Elige una posición aleatoria
    std::swap(v[random_index], v[fin]); // Mueve ese elemento al final
    return Partition(v, ini, fin);      // Particiona el vector
}

template <typename T>
void QuickSort_RandomPivot(std::vector<T>& v, int ini, int fin) {
    if (ini < fin) {
        int pivot = Partition_RandomPivot(v, ini, fin);
        QuickSort_RandomPivot(v, ini, pivot - 1);
        QuickSort_RandomPivot(v, pivot + 1, fin);
    }
}

// 2️⃣ QuickSort con primer elemento como pivote
    std::vector<int> v2 = base;
    auto start2 = std::chrono::system_clock::now();
    QuickSort_FirstPivot(v2, 0, v2.size() - 1);
    auto end2 = std::chrono::system_clock::now();
    std::chrono::duration<float, std::milli> dur2 = end2 - start2;
    std::cout << "QuickSort (primer pivote): " << dur2.count() << " ms\n";

    // 3️⃣ QuickSort con elemento central como pivote
    std::vector<int> v3 = base;
    auto start3 = std::chrono::system_clock::now();
    QuickSort_MiddlePivot(v3, 0, v3.size() - 1);
    auto end3 = std::chrono::system_clock::now();
    std::chrono::duration<float, std::milli> dur3 = end3 - start3;
    std::cout << "QuickSort (pivote central): " << dur3.count() << " ms\n";

    // 4️⃣ QuickSort con pivote aleatorio
    std::vector<int> v4 = base;
    auto start4 = std::chrono::system_clock::now();
    QuickSort_RandomPivot(v4, 0, v4.size() - 1);
    auto end4 = std::chrono::system_clock::now();
    std::chrono::duration<float, std::milli> dur4 = end4 - start4;
    std::cout << "QuickSort (pivote aleatorio): " << dur4.count() << " ms\n";

    return 0; // Fin del programa
}
