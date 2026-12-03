// 時間複雜度 O(T logn)

#include <iostream>
using namespace std;

int tp[21];
// 建表 2 的冪次方便查詢，考慮 pow(2, 20) 已經大於題目的 500000
// 其實往回看也沒有很必要建表，只是這樣邏輯比較明確
void pre() {
    tp[0] = 1;
    for (int i = 1; i <= 20; i++) {
        tp[i] = tp[i-1] * 2;
    }
}

int solve(int n) {
    int k;
    for (int i = 0; i <= 20; i++) {
        if (tp[i] == n) return n; // 2 的冪次可以直接回傳
        
        if (tp[i] > n) {
            k = i - 1;
            break;
        }
    }
    // 自己推!!
    return 2 * (n - tp[k]);
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    
    int n;
    pre();

    while (cin >> n) {
        if (n == 0) break;
        
        cout << solve(n) << "\n";
    }
    return 0;
}

// 下面是不建表更精簡的寫法
int solve(int n) {
    int p = 1;
    while (p * 2 <= n) p *= 2;
    return (n == p) ? n : 2 * (n - p);
}
