
#include <bits/stdc++.h>
using namespace std;

int main() {
    int X, Y;
    cin >> X >> Y;

    int a = X - X/10 - Y;
    int b = (X - Y) - (X - Y)/10;

    cout << min(a, b) << endl;

    return 0;
}
