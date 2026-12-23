#include <iostream>
#include <stack>
using namespace std;

class Graphm {
    private:
        int** AdjMatrix;
        int numVert;
        int *visited;
        int ans;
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
        }

        void setEdge(int from, int to, int weight) {
            AdjMatrix[from][to] = weight;
        }

        void dfs(int start) {
            visited[start] = true;
            for (int i = 0; i < numVert; i++) {
                if (AdjMatrix[start][i] && visited[i] == false) {
                    dfs(i);
                }
            }
        }

        void connection() {
            for (int i = 0; i < numVert; i++) {
                if (visited[i] == false) {
                    dfs(i);
                    ans++;
                }
            }
            cout << ans << endl;
        }
};

int main() {

    int numVert;
    cin >> numVert;
    Graphm* graph = new Graphm(numVert);

    for (int i = 0; i < numVert; i++) {
        for (int j = 0; j < numVert; j++) {
            int weight;
            cin >> weight;
            graph->setEdge(i, j, weight);
        }
    }
    graph->connection();
    
    return 0;
}
