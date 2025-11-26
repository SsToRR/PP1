
#include <bits/stdc++.h>
using namespace std;

struct point {
    int x;
    int y;
    int z;
};

bool cmp(point a, point b){
    int ta = a.x * 3600 + a.y * 60 + a.z;
    int tb = b.x * 3600 + b.y * 60 + b.z;
    return ta < tb;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n, a, b, c;
    vector<point> v;

    cin >> n;

    for(int i = 1; i <= n; i++){
        cin >> a >> b >> c;
        v.push_back({a, b, c});
    }
    sort(v.begin(), v.end(), cmp);

    for(point i : v) cout << i.x << ' ' << i.y << ' ' << i.z << '\n';

    return 0;
}
