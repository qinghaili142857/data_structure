#include <iostream>
using namespace std;

class MaxHeap {
    private:
        int* Heap;
        int n;
        int maxsize;
    public:
        int parent(int cur) {
            if (cur % 2 == 0) return cur/=2 - 1;
            else return (cur - 1)/2;
        }

        MaxHeap(int maxsize) {
            this->maxsize = maxsize;
            n = 0;
            Heap = new int[maxsize]();
        }

        bool Insert(const int newKey) {
            if (n == maxsize) return false;
            int curr = n++, p = parent(curr);
            Heap[curr] = newKey;
            while (n!=0 && (Heap[curr] < newKey)) {
                swap(Heap[p], Heap[curr]);
                curr = p;
                p = parent(curr);
            }
            return true;
        }

        void FilterDown(int i, int EndOfHeap) {
            int current = i;
            int child = 2 * i + 1;
            int temp = Heap[i];
            while (child <= EndOfHeap) {
                if (child + 1 <= EndOfHeap && Heap[child] < Heap[child + 1])
                    child = child + 1;
                if (temp >= Heap[child])
                    break;
                else {
                    Heap[current] = Heap[child];
                    current = child;
                    child = child * 2 + 1;
                }
            }
            Heap[current] = temp;
        }

        void HeapSort(int CurrentSize) {
            for (int i = (CurrentSize - 2)/2; i >= 0; i--) FilterDown(i, CurrentSize - 1);
            for (int i = CurrentSize - 1; i >= 1; i--) {
                swap(Heap[0], Heap[i]);
                FilterDown(0, i - 1);
            }
        }

        void print() {
            for (int i = 0; i < maxsize; i++) {
                cout << Heap[i] << " ";
            }
            cout << endl;
        }
};

int main() {
    int n, x;
    cin >> n;
    MaxHeap* heap = new MaxHeap(n);
    for (int i = 0; i < n; i++) {
        cin >> x;
        heap->Insert(x);
    }
    heap->HeapSort(n);
    heap->print();
    return 0;
}
