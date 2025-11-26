
#include <bits/stdc++.h>
using namespace std;

struct student{
    int a;
    int b;
};

void updateValue(int* ptr, int val){
    *ptr += val;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int a, b;

    cin >> a >> b;

    updateValue(&a, b);

    cout << a;

    return 0;
}

