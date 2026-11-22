#include<iostream>
using namespace std;

const int N = 2000000;
const int END = -1;
const int HEAD = 0;

char a[N];
int nxt[N], pre[N];
int pt, cursor;

void init() {
	pt = 1;
	nxt[HEAD] = END;
	pre[HEAD] = END;
	cursor = HEAD;
}

void remove() {
	if (cursor == HEAD) return;
	
	int cur = cursor;
	cursor = pre[cur];
	
	nxt[cursor] = nxt[cur];
	if (nxt[cur] != END) pre[nxt[cur]] = cursor;
}

void insert(const char c) {
	int cur = pt++;
	a[cur] = c;
	
	nxt[cur] = nxt[cursor];
	pre[cur] = cursor;
	if (nxt[cursor] != END) pre[nxt[cursor]] = cur;
	nxt[cursor] = cur;
	
	cursor = cur;
}

string process(const string &s) {
	init();
	
	for (char c : s) {
		if (c == 'L') {
			cursor = pre[cursor];
		} else if (c == 'R') {
			cursor = nxt[cursor];
		} else if (c == 'B') {
			remove();
		} else {
			insert(c);
		}
	}
	
	string res = "";
	for (int cur = nxt[HEAD]; cur != END; cur = nxt[cur]) {
		res += a[cur];
	}
	return res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	string s; cin >> s;
	cout << process(s) << "\n";
	return 0;
}

// 2026/11/22 更新!!
// 好久沒有碰 linked list 了，由於先前學得不精，幾乎是忘光光，完全不會
// 今天花了2個多小時研究，重新從0開始寫了一份新的，希望能精進自己的理解程度
// 以下是 code:

#include <iostream>
using namespace std;

const int N = 1e6+5;
char elem[N];
int nxt[N], pre[N];
int pt, cur;

void init() {
    nxt[0] = 0;
    pre[0] = 0;
    pt = 1; // 下一個可用節點
    cur = 0; // 現在指到的位置
}

// 刪除 cur 所在的元素
void remove() {
    // 把 cur 上一個指到下一個
    nxt[pre[cur]] = nxt[cur];
    pre[nxt[cur]] = pre[cur];
    cur = pre[cur];
}

// 在 cur 後方插入 x
void insert(const char &x) {
    elem[pt] = x;
    // 連接 pt 的前後節點
    pre[pt] = cur;
    nxt[pt] = nxt[cur];
    // 連接 pt 的前後節點到 pt
    pre[nxt[cur]] = pt;
    nxt[cur] = pt;
    // 更新 cur 與 pt
    cur = pt;
    pt++;
}

void travel() {
    for (int i = nxt[0]; i != 0; i = nxt[i]) {
        cout << elem[i];
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    init();
    char c;
    while (cin >> c) {
        if (c == 'L') cur = pre[cur];
        else if (c == 'R') cur = nxt[cur];
        else if (c == 'B') remove();
        else insert(c);
    }

    travel();
    return 0;
}
