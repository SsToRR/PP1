#include <bits/stdc++.h>
using namespace std;

bool comp(vector<int> a, vector<int> b){
    int sum1 = 0, sum2 = 0;
    for(int i : a) sum1 += i;
    for(int i : b) sum2 += i;
    if(sum1 != sum2) return sum1 < sum2;
    if(a.size() != b.size()) return a.size() < b.size();
    for(int i = 0; i < min(a.size(), b.size()); i++){
        if(a[i] != b[i]) return a[i] < b[i];
    }
    return a < b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n, m;

    cin >> n;

    vector<vector<int>> v(n);

    for(int i = 0, x; i < n; i++){
        cin >> m;
        for(int j = 1; j <= m; j++){
            cin >> x;
            v[i].push_back(x);
        }
    }
    sort(v.begin(), v.end(), comp);

    for(int i = 0; i < n; i++){
        for(int j : v[i]) cout << j << ' ';
        cout << '\n';
    }
    return 0;
}
