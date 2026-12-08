// 練習 stringstream

#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    
    int n;
    cin >> n;
    cin.ignore();

    while (n--) {

        string line_idx, line_data;
        cin.ignore(); // 吃掉用來分隔 case 的 blank line
        getline(cin, line_idx);
        getline(cin, line_data);

        stringstream ss_idx(line_idx), ss_data(line_data);
        vector<pair<int, string>> ans;
        
        int idx;
        string data;

        while (ss_idx >> idx && ss_data >> data) {
            ans.push_back({idx, data});
        }

        sort(ans.begin(), ans.end());

        for (int i = 0; i < ans.size(); i++) {
            cout << ans[i].second << "\n";
        }

        if (n != 0) cout << "\n";
    }

    return 0;
}
