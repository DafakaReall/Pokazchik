// Pokazchik.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cstdlib>
#include <ctime>

// Функція заповнення масиву випадковими числами
void fill_array(int* arr, int size) {
    std::cout << "Заповнення масиву..." << std::endl;
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100; // Випадкові числа від 0 до 99
    }
}

// Функція виведення масиву
void show_array(int* arr, int size) {
    std::cout << "Масив: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

// Функція сортування масиву (бульбашкове сортування)
void sort_array(int* arr, int size) {
    std::cout << "Сортування масиву..." << std::endl;
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Обмін елементів
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    srand(time(0)); // Ініціалізація генератора випадкових чисел

    int size;
    std::cout << "Введіть розмір масиву: ";
    std::cin >> size;

    // Створення динамічного масиву
    int* array = new int[size];

    // Оголошення типу покажчика на функцію
    typedef void (*FuncPtr)(int*, int);

    // Масив покажчиків на функції
    FuncPtr functions[4] = {
        fill_array,
        show_array,
        sort_array,
        show_array
    };

    // Виклик функцій через масив покажчиків у циклі
    for (int i = 0; i < 4; i++) {
        functions[i](array, size);
    }

    // Звільнення пам'яті
    delete[] array;

    return 0;
}
