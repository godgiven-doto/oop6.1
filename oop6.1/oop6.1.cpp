#include "Array.h"
#include <iostream>
#include <ctime>
#include <cmath>

using namespace std;

Array ExecuteTask(double* arr, int n) {
    double lastNeg = 0;
    bool found = false;
    for (int i = n - 1; i >= 0; i--) {
        if (arr[i] < 0) {
            lastNeg = arr[i];
            found = true;
            break;
        }
    }
    double halfNeg = found ? (lastNeg / 2.0) : 0;

    double sumAbs = 0;
    for (int i = 0; i < n; i++) sumAbs += abs(arr[i]);
    double avgAbs = (n > 0) ? (sumAbs / n) : 0;

    // Створюємо масив на n+2 елементи
    Array result(n + 2);
    for (int i = 0; i < n; i++) result[i] = arr[i] + halfNeg;
    result[n] = sumAbs;
    result[n + 1] = avgAbs;

    return result;
}

int main() {
    int n;
    cout << "n = "; cin >> n;
    srand((unsigned)time(NULL));

    double* a = new double[n];
    cout << "Original: ";
    for (int i = 0; i < n; i++) {
        a[i] = -50 + rand() % 101;
        cout << a[i] << " ";
    }

    Array res = ExecuteTask(a, n);
    cout << "\nResult: " << res << endl;

    delete[] a;
    return 0;
}