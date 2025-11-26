
#include <bits/stdc++.h>
using namespace std;

struct student{
    int id;
    string name;
    int calc;
    int eng;
    int pp1;
    double avrg;
};

bool cmp(student a, student b){
    if(a.avrg != b.avrg) return a.avrg > b.avrg;
    return a.id < b.id;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int n;
    student s[101];

    cin >> n;

    for(int i = 1; i <= n; i++){
        cin >> s[i].id >> s[i].name >> s[i].calc >> s[i].eng >> s[i].pp1;
        s[i].avrg = double(s[i].calc + s[i].eng + s[i].pp1) / double(3);
        cout << s[i].id << ' ' << s[i].name << ": Average=" << s[i].avrg << '\n';
    }

    sort(s + 1, s + 1 + n, cmp);

    cout << "The best student: " << s[1].name << " with the average grade of " << s[1].avrg;

    return 0;
}

