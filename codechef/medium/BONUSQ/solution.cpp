
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, M, K;
        cin >> N >> M >> K;

        vector<string> S(N);
        vector<int> score(N, 0);

        // Input and calculate initial scores
        for (int i = 0; i < N; i++) {
            cin >> S[i];

            for (int j = 0; j < M; j++) {
                if (S[i][j] == '1') {
                    score[i]++;
                }
            }
        }

        int ans = 0;

        // Try every question
        for (int j = 0; j < M; j++) {

            int count = 0;

            for (int i = 0; i < N; i++) {

                int newScore = score[i];

                if (S[i][j] == '0') {
                    newScore++;
                }

                if (newScore >= K) {
                    count++;
                }
            }

            ans = max(ans, count);
        }

        cout << ans << endl;
    }

    return 0;
}
