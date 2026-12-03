// 練習 <map>

#include <iostream>
#include <map>
#include <iomanip>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    string s;
    map<string, int> tree;
    int n = 0;

    while (getline(cin, s)) {
        auto it = tree.find(s);
        if (it == tree.end()) {
            tree[s] = 1;
        }
        else {
            tree[s] += 1;
        }
        n++;
    }

    cout << fixed << setprecision(6);
    for (const auto& it : tree) {
        cout << it.first << " " << 100.0 * it.second / n << "\n";
    }
    return 0;
}
