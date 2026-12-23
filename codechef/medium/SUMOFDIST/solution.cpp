
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long A, B, D;
        cin >> A >> B >> D;

        long long dist = abs(A - B);

        if (D < dist || (D - dist) % 2 != 0) {
            cout << 0 << endl;
        }
        else if (D == dist) {
            cout << dist + 1 << endl;
        }
        else {
            cout << 2 << endl;
        }
    }

    return 0;
}
