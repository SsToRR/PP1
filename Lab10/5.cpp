#include <bits/stdc++.h>
using namespace std;

struct point {
    int x;
    int y;
    double d;
};

bool cmp(point a, point b){
    return a.d < b.d;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n, x, y, a, b;
    vector<point> v;

    cin >> a >> b;
    cin >> n;

    for(int i = 1; i <= n; i++){
        cin >> x >> y;
        v.push_back({x, y, sqrt((a-x)*(a-x)+(b-y)*(b-y))});
    }
    sort(v.begin(), v.end(), cmp);

    for(point i : v) cout << i.x << ' ' << i.y << '\n';

    return 0;
}
