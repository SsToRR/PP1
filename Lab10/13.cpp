#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a[105];

    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    int* ptr = a;
    long long sum = 0;

    cout << "Prices: ";
    for (int i = 0; i < n; i++, ptr++) {
        cout << *ptr << ' ';
        sum += *ptr;
    }
    cout << "\n";

    cout << "Total: " << sum << '\n';

    double avg = (double)sum / n;
    cout << "Average: " << avg << '\n';

    return 0;
}
