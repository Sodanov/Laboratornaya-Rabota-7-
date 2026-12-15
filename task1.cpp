#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

bool hasEvenDivisorSum(int x) {
    int sum = 0;
    for (int d = 1; d <= x; d++) {
        if (x % d == 0) sum = sum + d;
    }
    return sum % 2 == 0;
}

bool hasTwoWithoutZero(int x) {
    bool hasTwo = false;
    while (x > 0) {
        int digit = x % 10;
        if (digit == 0) return false;
        if (digit == 2) hasTwo = true;
        x = x / 10;
    }
    return hasTwo;
}

int main() {
    const int NMAX = 100;
    int a[NMAX], n = 0;
    cout << "Введите N (1-100): ";
    cin >> n;
    if (n < 1 || n > NMAX) {
        cout << "Неверный размер массива." << endl;
        return 1;
    }

    srand(time(0));
    cout << "Массив: ";
    for (int i = 0; i < n; i++) {
        a[i] = 1 + rand() % 200;
        cout << a[i] << " ";
    }
    cout << endl;

    int count = 0, minimum = 201;
    for (int i = 0; i < n; i++) {
        if (hasEvenDivisorSum(a[i])) count++;
        if (hasTwoWithoutZero(a[i]) && a[i] < minimum) minimum = a[i];
    }
    cout << "Количество = " << count << endl;
    if (minimum <= 200) cout << "Минимум = " << minimum << endl;
    else cout << "Подходящих для минимума нет." << endl;
    return 0;
}
