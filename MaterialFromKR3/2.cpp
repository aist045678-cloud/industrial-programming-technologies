#include <iostream>
#include <fstream>
#include <cmath> // Для функций sqrt (корень) и pow (степень)

using namespace std;

int main() {
    // Открываем файлы для чтения и записи
    ifstream inFile("input.txt");
    ofstream outFile("output.txt");

    // Проверяем, удалось ли открыть входной файл
    if (!inFile.is_open()) {
        cout << "Ошибка: не удалось открыть файл input.txt!" << endl;
        return 1;
    }

    double x1, y1, x2, y2;
    int pairNumber = 1;

    // Считываем координаты, пока в файле есть данные
    while (inFile >> x1 >> y1 >> x2 >> y2) {
        // Формула расстояния между двумя точками: sqrt((x2 - x1)^2 + (y2 - y1)^2)
        double distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

        // Записываем результат в новый файл
        outFile << "Пара точек #" << pairNumber << ": расстояние = " << distance << endl;
        pairNumber++;
    }

    cout << "Расчеты завершены. Результаты записаны в output.txt" << endl;

    // Закрываем файлы
    inFile.close();
    outFile.close();

    return 0;
}
