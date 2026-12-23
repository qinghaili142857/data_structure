#include <iostream>
#include <stack>
#include <cmath>
#include <sstream>
#include <cstring>
#include <vector>
using namespace std;

#define INF 0x3f3f3f3f

class Graphm {
    private:
        int** AdjMatrix;
        int numVert;
        int *visited;
        int ans;
        bool *S;
        int *dist;
    public:
        Graphm(int numVert) {
            this->numVert = numVert;
            AdjMatrix = new int* [numVert];
            for (int i = 0; i < numVert; i++) {
                AdjMatrix[i] = new int[numVert];
            }
            for (int i = 0; i < numVert; i++) {
                for (int j = 0; j < numVert; j++) {
                    AdjMatrix[i][j] = 0;
                }
            }
            visited = new int[numVert]();
            ans = 0;
            S = new bool[numVert]();
            dist = new int[numVert]();
        }

        void setEdge(int from, int to, int weight) {
            AdjMatrix[from][to] = weight;
        }

        int Dijkstra (char u, char v) {
            memset (dist, INF, sizeof(int) * numVert);
            memset (S, false, sizeof(bool) * numVert);
            dist[u - 'A'] = 0;

            while (S[v - 'A'] == false) {
                int key = min();
                if (key == -1) return -1;
                S[key] = true;
                update(key);
            }
            ans = dist[v - 'A'];
            return ans;
        }

        void update (int i) {
            for (int j = 0; j < numVert; j++) {
                if (AdjMatrix[i][j] + dist[i] < dist[j]
                    && AdjMatrix[i][j] != -1
                    && S[j] == false)
                    dist[j] = AdjMatrix[i][j] + dist[i];
            }
        }

        int min() {
            int m = INF;
            int index = -1;

            for (int i = 0; i < numVert; i++) {
                if (!S[i] && dist[i] < m) {
                    m = dist[i];
                    index = i;
                }
            }

            return index;
        }
};

int main() {

    string line;
    vector<int> firstRow;
    int x, n, weight;
    getline(cin, line);
    
    stringstream ss(line);
    while (ss >> x) {
        firstRow.push_back(x);
    }
    n = firstRow.size();

    Graphm* graph = new Graphm(n);

    for (int j = 0; j < n; j++) {
        graph->setEdge(0, j, firstRow[j]);
    }
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> weight;
            graph->setEdge(i, j, weight);
        }
    }
    char u, v;
    cin >> u >> v;
    
    cout << graph->Dijkstra(u, v) << endl;

    return 0;
}
