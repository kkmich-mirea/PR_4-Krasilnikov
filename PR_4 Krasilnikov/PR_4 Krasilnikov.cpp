#include <iostream>
using namespace std;

// Задание 1: длина самой длинной последовательности строго возрастающих элементов
void task1() {
    cout << "\n========== Задание 1 ==========" << endl;

    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    if (n <= 0) {
        cout << "Ошибка: размер массива должен быть положительным" << endl;
        return;
    }

    int* arr = new int[n];
    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);
    }

    int maxLen = 1;
    int currentLen = 1;

    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *(arr + i - 1)) {
            currentLen++;
            if (currentLen > maxLen) {
                maxLen = currentLen;
            }
        }
        else {
            currentLen = 1;
        }
    }

    if (n == 1) {
        maxLen = 1;
    }

    cout << "Длина самой длинной последовательности строго возрастающих элементов: " << maxLen << endl;

    delete[] arr;
}

// Задание 2: формирование нового массива из элементов, встречающихся ровно два раза
void task2() {
    cout << "\n========== Задание 2 ==========" << endl;

    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    if (n <= 0) {
        cout << "Ошибка: размер массива должен быть положительным" << endl;
        return;
    }

    int* arr = new int[n];
    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);
    }

    // Временный массив для хранения уникальных элементов
    int* unique = new int[n];
    int* counts = new int[n];
    int uniqueCount = 0;

    // Заполняем уникальные элементы и считаем их количество
    for (int i = 0; i < n; i++) {
        int j;
        for (j = 0; j < uniqueCount; j++) {
            if (*(unique + j) == *(arr + i)) {
                break;
            }
        }
        if (j == uniqueCount) {
            *(unique + uniqueCount) = *(arr + i);
            uniqueCount++;
        }
    }

    // Подсчитываем сколько раз встречается каждый уникальный элемент
    for (int i = 0; i < uniqueCount; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (*(unique + i) == *(arr + j)) {
                count++;
            }
        }
        *(counts + i) = count;
    }

    // Считаем сколько элементов встречается ровно 2 раза
    int resultSize = 0;
    for (int i = 0; i < uniqueCount; i++) {
        if (*(counts + i) == 2) {
            resultSize++;
        }
    }

    // Создаем новый массив
    int* result = new int[resultSize];
    int index = 0;
    for (int i = 0; i < uniqueCount; i++) {
        if (*(counts + i) == 2) {
            *(result + index) = *(unique + i);
            index++;
        }
    }

    // Вывод результата
    if (resultSize == 0) {
        cout << "Нет элементов, встречающихся ровно два раза" << endl;
    }
    else {
        cout << "Элементы, встречающиеся ровно два раза: ";
        for (int i = 0; i < resultSize; i++) {
            cout << *(result + i) << " ";
        }
        cout << endl;
    }

    delete[] arr;
    delete[] unique;
    delete[] counts;
    delete[] result;
}

// Задание 3: подмассив заданной длины с минимальной суммой элементов
void task3() {
    cout << "\n========== Задание 3 ==========" << endl;

    int n, k;
    cout << "Введите размер массива: ";
    cin >> n;
    cout << "Введите длину подмассива k: ";
    cin >> k;

    if (n <= 0 || k <= 0 || k > n) {
        cout << "Ошибка: некорректные размеры" << endl;
        return;
    }

    int* arr = new int[n];
    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);
    }

    int minSum = 0;
    for (int i = 0; i < k; i++) {
        minSum += *(arr + i);
    }

    int minIndex = 0;

    for (int i = 1; i <= n - k; i++) {
        int currentSum = 0;
        for (int j = i; j < i + k; j++) {
            currentSum += *(arr + j);
        }
        if (currentSum < minSum) {
            minSum = currentSum;
            minIndex = i;
        }
    }

    cout << "Подмассив длины " << k << " с минимальной суммой (" << minSum << "): ";
    for (int i = minIndex; i < minIndex + k; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    delete[] arr;
}

int main() {
    setlocale(LC_ALL, "Russian");

    task1();
    task2();
    task3();

    return 0;
}