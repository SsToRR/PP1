#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<string, int> p1, pair<string, int> p2){
    if(p1.second != p2.second) return p1.second > p2.second;
    else return p1.first < p2.first;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    string s, t;
    map<string, int> mp;
    vector<pair<string, int>> v;

    getline(cin, s);

    for(char c : s){
        if(c != ' ') t += c;
        else {
            mp[t]++;
            t = "";
        }
    }
    mp[t]++;
    for(auto it : mp) v.push_back(it);

    sort(v.begin(), v.end(), cmp);

    for(auto i : v){
        cout << i.first << " : " << i.second << '\n';
    }

    return 0;
}
