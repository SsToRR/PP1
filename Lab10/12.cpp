#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, arr[105];

    cin >> n;

    for (int i = 0; i < n; i++) cin >> arr[i];

    int* ptr = arr;
    int mx = *ptr;

    for (int i = 0; i < n; i++, ptr++)
        if (*ptr > mx) mx = *ptr;

    cout << mx;
    return 0;
}
