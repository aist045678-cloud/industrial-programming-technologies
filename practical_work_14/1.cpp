#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    stack<char> st;   // здесь будем хранить открытые скобки
    bool ok = true;   

    for (char c : s) {

        
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        }
        
        else if (c == ')' || c == ']' || c == '}') {

            // 1) Стек пуст — значит закрывать нечего. Сразу плохо.
            if (st.empty()) {
                ok = false;
                break;          // дальше можно не смотреть
            }

            char top = st.top(); // берём верхнюю (последнюю открытую)

            // 2) Проверяем, что типы совпадают
            if ((c == ')' && top == '(') ||
                (c == ']' && top == '[') ||
                (c == '}' && top == '{')) {
                st.pop();       // закрыли эту пару
            } else {
                ok = false;
                break;
            }
        }
        
    }

    
    if (!st.empty()) ok = false;

    // Тернарный оператор: если ok == true печатаем "yes", иначе "no"
    cout << (ok ? "yes" : "no") << '\n';
    return 0;
}