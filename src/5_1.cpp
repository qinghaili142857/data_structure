#include <iostream>
#include <sstream>
#include <cstring>
#include <vector>

using namespace std;

void sort(vector<int> num, int k) {
    for (int i = 0; i < k; i++) {
        int m = i;
        for (int j = i + 1; j < num.size(); j++) {
            if (num[j] < num[m]) {
                m = j;
            }
        }
        swap(num[m], num[i]);
        cout << num[i] << " ";
    }
    cout << endl;
}

int main() {

    string line;
    int x, k;
    getline(cin, line);
    stringstream ss(line);
    vector<int> num;
    while (ss >> x) {
        num.push_back(x);
    }
    cin >> k;
    sort(num, k);

    return 0;
}
