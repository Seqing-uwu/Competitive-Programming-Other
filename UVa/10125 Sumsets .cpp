// CPE 261006 P5 
// 就愛這種少說廢話的類型!!!
// 思路: 考慮題目 N <= 1e3，如果直接暴力解 N^4 1e12 會炸，想到解數學常常會讓等號兩邊變一樣的技巧，進一步發現，分別窮舉兩邊是 N^2，再利用 map 比較是 logN，即可有效率的解決
// 時間複雜度: O(T N^2 logN)
// 空間複雜度: O(N^2)

#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    
    int n;
    while (cin >> n && n != 0) {
        vector<int> S(n);
        
        for (int i = 0; i < n; i++) {
            cin >> S[i];
        }

        sort(S.begin(), S.end());

        // 拆成 a + b = d - c，先處理 a + b
        // 用 vector 避免被覆蓋
        map<int, vector<pair<int, int>>> sum_ab; // key = sum of a b; value = {idx1, idx2}
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (i == j) continue; // 濾掉 a = b
                sum_ab[S[i] + S[j]].push_back({i, j}); // 建立 key 的同時也填入 value
            }
        }

        int target;
        bool found = false;
        // i = d; j = c
        for (int i = n - 1; i >= 0 && !found; i--) {
            for (int j = 0; j < n && !found; j++) {
                if (i == j) continue; // 濾掉 d = c
                target = S[i] - S[j]; // target = d - c

                auto it = sum_ab.find(target);
                if (it != sum_ab.end()) {
                    for (const auto& [a, b] : it->second) {
                        if (a != i && b != i && a != j && b != j) {
                            cout << S[i] << "\n";
                            found = true;
                            break;
                        }
                    }
                }
            }
        }

        if (!found) cout << "no solution\n";
    }
    return 0;
}
