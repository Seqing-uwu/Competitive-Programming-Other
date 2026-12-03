// UVa 10226
// 練習 <map>

#include <iostream>
#include <map>
#include <iomanip>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    int n;
    cin >> n;

    string s;
    getline(cin, s);
    getline(cin, s);
  
    cout << fixed << setprecision(4);

    for (int i = 0; i < n; i++) {
        map<string, int> tree;
        int sum = 0;

        while (getline(cin, s)) {
            if (s == "") break;
            tree[s]++;
            sum++;
        }

        if (i > 0) cout << "\n";

        for (const auto& it : tree) {
            cout << it.first << " " << 100.0 * it.second / sum << "\n";
        }
    }
    return 0;
}
