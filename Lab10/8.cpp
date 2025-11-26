#include <bits/stdc++.h>
using namespace std;

struct timer {
    int att = 0;
    int fin = 0;
};



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n;
    timer timer[101];

    cin >> n;

    for(int i = 1, x; i <= n; i++){
        for(int j = 1; j <= 15; j++){
            cin >> x;
            timer[i].att += x;
        }
        cin >> timer[i].fin;
        if(timer[i].att + timer[i].fin < 50) cout << "Student grade: F\n";
        else if(timer[i].att + timer[i].fin < 55) cout << "Student grade: D\n";
        else if(timer[i].att + timer[i].fin < 60) cout << "Student grade: D+\n";
        else if(timer[i].att + timer[i].fin < 65) cout << "Student grade: C-\n";
        else if(timer[i].att + timer[i].fin < 70) cout << "Student grade: C\n";
        else if(timer[i].att + timer[i].fin < 75) cout << "Student grade: C+\n";
        else if(timer[i].att + timer[i].fin < 80) cout << "Student grade: B-\n";
        else if(timer[i].att + timer[i].fin < 85) cout << "Student grade: B\n";
        else if(timer[i].att + timer[i].fin < 90) cout << "Student grade: B+\n";
        else if(timer[i].att + timer[i].fin < 95) cout << "Student grade: A-\n";
        else cout << "Student grade: A\n";
    }

    return 0;
}
