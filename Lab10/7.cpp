
#include <bits/stdc++.h>
using namespace std;

struct timer {
    int d;
    int m;
    int y;
    string date;
};

bool cmp(timer a, timer b){
    if(a.y != b.y) return a.y < b.y;
    if(a.m != b.m) return a.m < b.m;
    return a.d < b.d;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    string s;
    vector<timer> v;

    while(getline(cin, s)){
        if(s == "0") break;
        int a = stoi(s.substr(0, 2));
        int b = stoi(s.substr(3, 2));
        int c = stoi(s.substr(6, 4));
        v.push_back({a, b, c, s});
    }
    sort(v.begin(), v.end(), cmp);

    for(timer i : v) cout << i.date << '\n';

    return 0;
}

