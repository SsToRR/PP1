
#include <bits/stdc++.h>
using namespace std;

struct student{
    int a;
    int b;
};

pair<int, int> swapPointers(int a, int b){
    return {b, a};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int a, b;

    cin >> a >> b;

    cout << a << ' ' << b << endl;
    cout << swapPointers(a, b).first << ' ' << swapPointers(a, b).second;

    return 0;
}

