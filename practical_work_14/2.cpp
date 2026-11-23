#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string text;
    getline(cin, text);

    // Заменяем знаки препинания (кроме дефиса) на пробелы и переводим в нижний регистр
    for (int i = 0; i < text.size(); i++) {
        unsigned char c = text[i];
        if (ispunct(c) && c != '-') {
            text[i] = ' '; // Стираем запятые, вопросы и т.д.
        } else {
            text[i] = tolower(c);
            // Уменьшаем русские заглавные буквы (в UTF-8 они начинаются с байта 0xD0)
            if (i + 1 < text.size() && c == 0xD0) {
                unsigned char next = text[i + 1];
                if (next >= 0x90 && next <= 0x9F) text[i + 1] += 0x20; // А-П -> а-п
                else if (next >= 0xA0 && next <= 0xAF) { text[i] = 0xD1; text[i + 1] -= 0x20; } // Р-Я -> р-я
                else if (next == 0x81) { text[i] = 0xD1; text[i + 1] = 0x91; } // Ё -> ё
            }
        }
    }

    // Разбиваем очищенную строку на слова
    stringstream ss(text);
    vector<string> dict; // Используем vector вместо set, чтобы сохранить исходный порядок слов
    string word;

    while (ss >> word) {
        if (word == "-" || word == "–" || word == "—") continue;

        // Добавляем слово, только если его ещё нет в списке
        if (find(dict.begin(), dict.end(), word) == dict.end()) {
            dict.push_back(word);
        }
    }

    
    for (int i = 0; i < dict.size(); i++) {
        cout << dict[i] << " ";
    }

    return 0;
}
