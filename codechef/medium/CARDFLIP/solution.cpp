
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        long long ans = 0;

        vector<long long> type1, type2;

        for (int i = 0; i < N; i++) {
            long long A, B;
            cin >> A >> B;

            ans += min(A, B);

            if (A > B) {
                type1.push_back(A - B);
            }
            else {
                type2.push_back(B - A);
            }
        }

        sort(type1.rbegin(), type1.rend());
        sort(type2.rbegin(), type2.rend());

        int x = type1.size();
        int y = type2.size();

        int take1 = min(x, y + 1);
        int take2 = min(x, y);

        for (int i = 0; i < take1; i++) {
            ans += type1[i];
        }

        for (int i = 0; i < take2; i++) {
            ans += type2[i];
        }

        cout << ans << endl;
    }

    return 0;
}
