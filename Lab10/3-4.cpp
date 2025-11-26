#include <bits/stdc++.h>
using namespace std;

struct Point{
    int x;
    int y;
};

bool cmp(Point a, Point b){
    if(a.x != b.x) return a.x < b.x;
    else return a.y < b.y;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n, a, b;
    vector<Point> v;

    cin >> n;

    for(int i = 1; i <= n; i++){
        cin >> a >> b;
        v.push_back({a, b});
    }

    sort(v.begin(), v.end(), cmp);

    for(Point p : v) cout << p.x << ' ' << p.y << '\n';


    return 0;
}

