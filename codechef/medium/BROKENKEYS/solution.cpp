
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        string S;
        cin >> S;

        bool possible[26];

        for (int i = 0; i < 26; i++) {
            possible[i] = true;
        }

        int i = 0;

        while (i < N) {
            int j = i;

            while (j < N && S[i] == S[j]) {
                j++;
            }

            int cnt = j - i;

            if (cnt % 2 != 0) {
                possible[S[i] - 'a'] = false;
            }

            i = j;
        }

        for (int i = 0; i < 26; i++) {
            if (possible[i]) {
                cout << char('a' + i);
            }
        }

        cout << endl;
    }

    return 0;
}
