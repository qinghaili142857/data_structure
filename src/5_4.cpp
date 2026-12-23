#include <iostream>

using namespace std;

class Item {
    public:
        int key;
        int count;
        Item(int key = -1): key(key), count(0) {}
};

class HashList {
    private:
        int p, m;
        Item *Hl;
    public:
        HashList(int p, int m) : p(p), m(m) {
            Hl = new Item[m];
        }

        int Hash(int n) {
            return n % p;
        }

        void Insert(Item num) {
            int key = Hash(num.key);
            for (int i = 0; i < m; i++) {
                int temp = (key + i) % m;
                num.count++;
                if (Hl[temp].key == -1) {
                    Hl[temp] = num;
                    return;
                }
            }
            return;
        }

        void show() {
            for (int i = 0; i < m; i++) {
                cout << i << " ";
            }
            cout << endl;
            for (int i = 0; i < m; i++) {
                cout << Hl[i].key << " ";
            }
            cout << endl;
            for (int i = 0; i < m; i++) {
                cout << Hl[i].count << " ";
            }
            cout << endl;
        }
};

int main() {

    int p, m, n, x;
    cin >> p >> m >> n;
    HashList* hashlist = new HashList(p, m);
    for (int i = 0; i < n; i++) {
        cin >> x;
        hashlist->Insert(Item(x));
    }
    hashlist->show();
    return 0;
}
