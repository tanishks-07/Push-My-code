
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        string S;
        cin >> S;

        long long freq[3] = {0, 0, 0};
        long long losing = 0;

        int transitions = 0;

        for (int i = 0; i < N; i++) {

            if (i > 0 && S[i] != S[i - 1]) {
                transitions++;
            }

            int need = (transitions + 2) % 3;

            losing += freq[need];

            freq[transitions % 3]++;
        }

        long long total = 1LL * N * (N + 1) / 2;

        cout << total - losing << '\n';
    }

    return 0;
}
