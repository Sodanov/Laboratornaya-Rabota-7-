#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int sumProperDivisors(int x) {
    x = abs(x);
    int sum = 0;
    for (int d = 1; d <= x / 2; d++) {
        if (x % d == 0) sum = sum + d;
    }
    return sum;
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int best = i;
        for (int j = i + 1; j < n; j++) {
            if (sumProperDivisors(a[j]) > sumProperDivisors(a[best])) {
                best = j;
            }
        }
        int temp = a[i];
        a[i] = a[best];
        a[best] = temp;
    }
}

int main() {
    const int NMAX = 100;
    int a[NMAX], result[2 * NMAX], n = 0;
    cout << "Введите N (1-100): ";
    cin >> n;
    if (n < 1 || n > NMAX) {
        cout << "Неверный размер массива." << endl;
        return 1;
    }

    srand(time(0));
    for (int i = 0; i < n; i++) a[i] = -60 + rand() % 121;
    cout << "Исходный массив: ";
    printArray(a, n);
    cout << "Суммы собственных делителей: ";
    for (int i = 0; i < n; i++) cout << sumProperDivisors(a[i]) << " ";
    cout << endl;

    selectionSort(a, n);
    cout << "После сортировки: ";
    printArray(a, n);
    int length = 0;
    for (int i = 0; i < n; i++) {
        result[length] = a[i];
        length++;
        if (a[i] >= -50 && a[i] <= 20) {
            result[length] = a[i];
            length++;
        }
    }
    cout << "После дублирования: ";
    printArray(result, length);
    return 0;
}
