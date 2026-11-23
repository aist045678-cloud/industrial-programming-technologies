#include <iostream>

using namespace std;

// Рекурсивная функция для подсчета суммы
int sumNatural(int n) {
    // Базовый случай: сумма первого 1 числа равна 1
    if (n <= 1) {
        return n;
    }
    // Рекурсивный шаг: текущее число + сумма всех предыдущих
    return n + sumNatural(n - 1);
}

int main() {
    int n;
    cout << "Введите натуральное число n: ";
    cin >> n;

    if (n <= 0) {
        cout << "Ошибка: число должно быть натуральным (больше 0)." << endl;
    } else {
        cout << "Сумма первых " << n << " натуральных чисел равна: " << sumNatural(n) << endl;
    }

    return 0;
}
