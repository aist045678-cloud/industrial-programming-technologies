#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

// Нахождение длины самой длинной палиндромной подпоследовательности
int maxPalindromeSubseq(string s) {
    int n = s.length();
    vector<vector<int>> dp(n, vector<int>(n, 0));

    // Идём левой границей i с конца строки к началу
    for (int i = n - 1; i >= 0; i--) {
        dp[i][i] = 1; // один символ всегда палиндром

        for (int j = i + 1; j < n; j++) {
            if (s[i] == s[j]) {
                dp[i][j] = dp[i + 1][j - 1] + 2;
            } else {
                dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
    }

    return dp[0][n - 1];
}

int main() {
    cout << "Milow Denis" << endl;

    string s;
    cout << "Введите строку: ";
    cin >> s;

    cout << "Максимальная длина палиндрома: " << maxPalindromeSubseq(s) << endl;

    return 0;
}
