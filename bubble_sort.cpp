#include <vector>

void bubble_sort(std::vector<int>& arr) {
    int n = arr.size();                     // 1

    for (int i = 0; i < n - 1; ++i) {      // n итераций
        for (int j = 0; j < n - 1; ++j) {  // n итераций
            if (arr[j] > arr[j + 1]) {     // 1
                int temp = arr[j];         // 1
                arr[j] = arr[j + 1];       // 1
                arr[j + 1] = temp;         // 1
            }
        }
    }

    // Внешний цикл выполняется O(n) раз.
    // Внутренний цикл также выполняется O(n) раз.
    // Общее количество операций:
    // O(n) * O(n) = O(n^2)
}