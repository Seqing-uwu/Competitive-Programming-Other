#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

struct meow {
	string name;
	string job;
	long long age;
};

// 職位對應順序
unordered_map<string, int> level = {
	{"elder", 1},
	{"nursy", 2},
	{"kit", 3},
	{"warrior", 4},
	{"appentice", 5},
	{"medicent", 6},
	{"deputy", 7},
	{"leader", 8}
};

// 排序順序 job -> age -> name
bool cmp(const meow &a, const meow &b) {
	if (level[a.job] != level[b.job])
		return level[a.job] < level[b.job];
	
    if (a.age != b.age) {
        if (a.job == "appentice") return a.age < b.age;
        return a.age > b.age;
    }
	
	return a.name < b.name;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	// 我忘記要 EOF 哈哈
	int n, m;
	while (cin >> n >> m) {
        vector<meow> cat(n);
        
        for (int i=0; i<n; i++) {
            cin >> cat[i].name >> cat[i].job >> cat[i].age;
        }
        
        stable_sort(cat.begin(), cat.end(), cmp);
        
        for (int i=0; i<min(n, m); i++) {
            cout << cat[i].name << "\n";
        }
    }
	return 0;
}
