#include <iostream>
#include <vector>
using namespace std;

vector<int> values; // Основной стек значений
vector<int> mins;   // Стек минимумов

void push(int x) {
    values.push_back(x);
    if (mins.empty() || x <= mins.back()) {
        mins.push_back(x);
    }
}

void pop() {
    if (values.empty()) return;
    if (values.back() == mins.back()) {
        mins.pop_back();
    }
    values.pop_back();
}

int getMin() {
    return mins.back();
}

bool empty() {
    return values.empty();
}

int main() {
    push(10);
    push(4);
    push(8);
    push(1);

    cout << "Минимум: " << getMin() << endl; // 1
    pop();
    cout << "Минимум после удаления: " << getMin() << endl; // 4
    cout << "Пустой ли стек: " << empty() << endl; // 0 (false)

    return 0;
}