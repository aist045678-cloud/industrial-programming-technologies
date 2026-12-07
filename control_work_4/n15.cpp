#include <iostream>
#include <vector>
#include <climits>

using namespace std;

// Поиск кратчайших путей от вершины start (матрица смежности graph)
vector<int> dijkstra(int n, int start, vector<vector<int>> graph) {
    vector<int> dist(n, INT_MAX);
    vector<bool> visited(n, false);

    dist[start] = 0;

    for (int i = 0; i < n; i++) {
        // Ищем непосещённую вершину с минимальным расстоянием
        int u = -1;
        for (int j = 0; j < n; j++) {
            if (!visited[j] && (u == -1 || dist[j] < dist[u])) {
                u = j;
            }
        }

        if (u == -1 || dist[u] == INT_MAX) {
            break;
        }

        visited[u] = true;

        // Обновляем расстояния до соседних вершин
        for (int v = 0; v < n; v++) {
            if (graph[u][v] > 0 && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    return dist;
}

int main() {
    cout << "Milow Denis" << endl;

    int n;
    cout << "Введите количество вершин: ";
    cin >> n;

    vector<vector<int>> graph(n, vector<int>(n));
    cout << "Введите матрицу весов (" << n << "x" << n << ", 0 если ребра нет):" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    int start;
    cout << "Введите стартовую вершину (от 0 до " << n - 1 << "): ";
    cin >> start;

    vector<int> ans = dijkstra(n, start, graph);

    cout << "Кратчайшие пути от вершины " << start << ":" << endl;
    for (int i = 0; i < n; i++) {
        cout << "До " << i << ": ";
        if (ans[i] == INT_MAX) {
            cout << "нет пути" << endl;
        } else {
            cout << ans[i] << endl;
        }
    }

    return 0;
}
