#include <iostream>
#include <vector>
#include <queue>
#include <map>

bool visited[26];

void bfs(char start, const std::map<char, std::vector<char>> &graph) {
    std::queue<char> q;
    visited[start - 'A'] = true;
    std::cout << start << " ";
    q.push(start);
    while (!q.empty()) {
        char current = q.front();
        q.pop();
        for (char neighbor : graph.at(current)) {
            if (!visited[neighbor - 'A']) {
                visited[neighbor - 'A'] = true;
                std::cout << neighbor << " ";
                q.push(neighbor);
            }
        }
    }
}

int main() {
    int n;
    char start;
    std::cin >> n >> start;
    std::map<char, std::vector<char>> graph;
    
    for (int i = 0; i < n; i++) {
        char u, v, ch, weight;
        std::cin >> u >> ch >> ch;

        while (std::cin >> v && v != '}') {
            std::cin >> ch >> weight;
            graph[u].push_back(v);
            std::cin >> ch;
            if (ch == '}') break;
        }
    }

    bfs(start, graph);
    std::cout << std::endl;
    
    return 0;
}
