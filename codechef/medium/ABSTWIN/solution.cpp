
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N + 1);
        vector<int> freq(N + 1, 0);

        for (int i = 1; i <= N; i++) {
            cin >> A[i];
            freq[A[i]]++;
        }

        int max1 = 0;
        int maxCount = 0;

        for (int i = 1; i <= N; i++) {
            if (freq[i] > max1) {
                max1 = freq[i];
                maxCount = 1;
            }
            else if (freq[i] == max1) {
                maxCount++;
            }
        }

        int ans = 0;

        for (int i = 1; i <= N; i++) {

            if (freq[i] != max1)
                continue;

            int target = A[i];

            if (maxCount == 1) {
                ans++;
            }
            else if (freq[target] == max1 && maxCount == 2) {
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
