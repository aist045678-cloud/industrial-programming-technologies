#include <iostream>
#include <iomanip> // Для манипулятора scientific

using namespace std;

int main() {
    double number;

    cout << "Введите вещественное число: ";
    cin >> number;

    // Вывод в научной (экспоненциальной) нотации
    cout << "Число в научной нотации: " << scientific << number << endl;

    // Если нужно с большой буквой 'E' (например, 1.23E+04), добавляется uppercase:
    // cout << uppercase << scientific << number << endl;

    return 0;
}
