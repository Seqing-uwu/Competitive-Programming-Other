// CPE 1 顆星
// 要注意 n = 1 時的特例，這種 I/O 刁鑽實在很無聊
// 沒啥思路，基本題目叫我做什麼就做什麼，測資範圍太小 XD
// 用 <deque> 主要是方便，實際上用 <queue> 更符合概念
// 時間/空間複雜度都是 O(n)
// 如果只求留哪張的話，可以直接用數學規律解決

#include <iostream>
#include <deque>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    
    int n;
    while (cin >> n ) {
        if (n == 0) break;

        deque<int> cards;
        for (int i = 1; i <= n; i++) cards.push_back(i);

        cout << "Discarded cards:";
        if (n != 1) cout << " ";

        for (int i = 1; i <= n - 1; i++) {
            cout << cards.front();
            // 先把第一張卡丟掉
            cards.pop_front();
            // 把第二張卡塞到最後
            cards.push_back(cards.front());
            cards.pop_front();

            if (i != n - 1) cout << ", ";
        }
        cout << "\nRemaining card: " << cards.front() << "\n";
    }
    return 0;
}
