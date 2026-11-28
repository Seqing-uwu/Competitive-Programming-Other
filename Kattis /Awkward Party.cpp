// 練習用 <map>
// 這題用 <unordered_mao> 實際上更快

#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    int n;
    cin >> n;

    int min_dist = n;
    map<int, int> last_pos;

    for (int i=0; i<n; i++) {
        int val;
        cin >> val;

        auto it = last_pos.find(val);
        if (it != last_pos.end()) {
            min_dist = min(min_dist, i - it->second);
            it->second = i;
        }
        else {
            last_pos[val] = i;
        }
    }

    cout << min_dist << "\n";
    return 0;
}
