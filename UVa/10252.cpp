// CPE 1 顆星
// 硬塞換行哈哈

#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int c_a[27], c_b[27];
    string a, b;

    while (getline(cin, a)) {
        getline(cin, b);

        for (int i = 0; i < 26; i++) {
            c_a[i] = 0;
            c_b[i] = 0;
        }

        for (const char &c : a) c_a[int(c - 'a')]++;

        for (const char &c : b) c_b[int(c - 'a')]++;

        for (int i = 0; i < 26; i++) {
            if (c_a[i] && c_b[i]) {
                int m = min(c_a[i], c_b[i]);
                for (int j = 0; j < m; j++) cout << char(i + int('a'));
            }
        }
        cout << "\n";
    }
    return 0;
}
