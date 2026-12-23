#include <iostream>
#include <vector>
using namespace std;

int partition (vector<int>& num, int low, int high) {
    int pivot = num[low];
    while (low < high) {
        while (low < high && num[high] >= pivot) --high;
        num[low] = num[high];
        while (low < high && num[low] <= pivot) ++low;
        num[high] = num[low];
    }
    num[low] = pivot;
    return low;
}

void Qsort(vector<int>& num, int left, int right) {
    if (left < right) {
        int pivotpos = partition(num, left, right);
        Qsort(num, left, pivotpos - 1);
        Qsort(num, pivotpos + 1, right);
    }
}

int main() {

    int n, k, x;
    vector<int> num;

    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> x;
        num.push_back(x);
    }

    Qsort(num, 0, n - 1);
    cout << num[n - k] << endl;

    return 0;
}
