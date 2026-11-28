// 練習 (這題也可以用<map>)
// 時間複雜度: O(nlogn+q)
// 空間複雜度: O(n)

#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    int n;
    cin >> n;

    unordered_map<string, vector<int>> data;
    for (int i=0; i<n; i++) {
        string place;
        int year;
        cin >> place >> year;

        data[place].push_back(year);
    }

    for (auto& [place, year] : data) sort(year.begin(), year.end());

    int q;
    cin >> q;

    for (int i=0; i<q; i++) {
        string place;
        int idx;
        cin >> place >> idx;
        // 注意 - 1，因為 vector 從 0 開始存，而輸出要求的是第 k 次去 (k>0)
        cout << data[place][idx-1] << "\n";
    }
    return 0;
}
