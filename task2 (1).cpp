#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

void printArray(double a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

void bubbleSort(double a[], int left, int right) {
    for (int pass = 0; pass < right - left; pass++) {
        for (int j = left; j < right - pass; j++) {
            if (a[j] > a[j + 1]) {
                double temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    const int NMAX = 100;
    double a[NMAX], lo = 0, hi = 0;
    int n = 0;
    cout << "Введите N (1-100), a и b: ";
    cin >> n >> lo >> hi;
    if (cin.fail() || n < 1 || n > NMAX || lo > hi) {
        cout << "Требуются 1 <= N <= 100 и a <= b." << endl;
        return 1;
    }

    srand(time(0));
    int first = -1, last = -1;
    for (int i = 0; i < n; i++) {
        double part = double(rand()) / RAND_MAX;
        a[i] = (1 - part) * lo + part * hi;
        if (a[i] < 0) {
            if (first == -1) first = i;
            last = i;
        }
    }
    cout << fixed << setprecision(6);
    cout << "Исходный массив: ";
    printArray(a, n);
    if (first >= 0 && last - first > 2) {
        bubbleSort(a, first + 1, last - 1);
    } else {
        cout << "Между границами меньше двух элементов." << endl;
    }
    cout << "Результат: ";
    printArray(a, n);
    return 0;
}
