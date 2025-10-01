#include <iostream>
#include <cstdlib>
#include <vector>
#include <ctime>
template<class T>
void swap(T& a, T& b) {
    T t = a;
    a = b;
    b = t;
}
template<class T>
int randomPartition(std::vector<T>& arr, int low, int high) {
    std::srand(std::time(0));
    int random = low + std::rand() % (high - low + 1);
    swap(arr[random], arr[high]);
    return arr[high];
}
template<class T>
int partition(std::vector<T>& arr, int low, int high) {
    T pivot = randomPartition(arr, low, high);
    int i = low - 1;
    for (int j = low; j <= high - 1; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}
template<class T>
void quickSort(std::vector<T>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}
template<class T>
void bubbleSort(std::vector<T>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}
template<class T>
void countingSort(std::vector<T>& arr, int range) {
    int n = arr.size();
    std::vector<T> output(n);
    std::vector<int> count(range + 1, 0);

    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    for (int i = 1; i <= range; i++) {
        count[i] += count[i - 1];
    }

    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}
int main() {
    setlocale(LC_ALL, "Russian");
    std::vector<int> arr1 = { 10, 7, 8, 9, 1, 5 };
    std::cout << "Для Quick Sort: ";
    for (int i = 0; i < arr1.size(); i++) {
        std::cout << arr1[i] << " ";
    }
    std::cout << std::endl;
    quickSort(arr1, 0, arr1.size() - 1);
    std::cout << "Результат Quick Sort: ";
    for (int i = 0; i < arr1.size(); i++) {
        std::cout << arr1[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "--------------------------------"<< std::endl;
    std::vector<int> arr2 = { 64, 34, 25, 12, 22, 11 };
    std::cout << "Для Bubble Sort: ";
    for (int i = 0; i < arr2.size(); i++) {
        std::cout << arr2[i] << " ";
    }
    std::cout << std::endl;
    bubbleSort(arr2);
    std::cout << "Результат Bubble Sort: ";
    for (int i = 0; i < arr2.size(); i++) {
        std::cout << arr2[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "--------------------------------" << std::endl;
    std::vector<int> arr3 = { 4, 2, 8, 3, 1, 6 };
    std::cout << "Для Counting Sort: ";
    for (int i = 0; i < arr3.size(); i++) {
        std::cout << arr3[i] << " ";
    }
    std::cout << std::endl;
    int range = 8;
    countingSort(arr3, range);
    std::cout << "Результат Counting Sort: ";
    for (int i = 0; i < arr3.size(); i++) {
        std::cout << arr3[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "--------------------------------" << std::endl;
    return 0;
}