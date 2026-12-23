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
                    AdjMatrix[i][j] = INF;
                }
            }
            visited = new int[numVert]();
            ans = 0;
            S = new bool[numVert]();
            dist = new int[numVert]();
        }

        void setEdge(int from, int to, int weight) {
        AdjMatrix[from][to] = weight;
        AdjMatrix[to][from] = weight;
    }

        void Prim() {
            int sum = 0;
            memset(S, false, sizeof(bool) * numVert);
            S[0] = true;
            for (int k = 0; k < numVert - 1; k++) {
                int min = INF;
                int minV;
                for (int i = 0; i < numVert; i++) {
                    for (int j = 0; j < numVert; j++) {
                        if (S[i] == true && S[j] == false) {
                            if (AdjMatrix[i][j] < min) {
                                min = AdjMatrix[i][j];
                                minV = j;
                            }
                        }
                    }
                }
                S[minV] = true;
                sum += min;
            }
            cout << sum << endl;
        }
};

int main() {

    int numVert, n, u, v, weight;
    cin >> numVert >> n;

    Graphm* graph = new Graphm(numVert);

    for (int i = 0; i < n; i++) {
        cin >> u >> v >> weight;
        graph->setEdge(u-1, v-1, weight);
    }

    graph->Prim();

    return 0;
}
