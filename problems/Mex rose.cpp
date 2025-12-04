#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; 

    while (t--) {
        int n, k;
        cin >> n >> k;

        int a[200005] = {0};
        bool exists[200005] = {false}; 

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] <= n) exists[a[i]] = true;
        }

        int mex = 0;
        while (mex <= n && exists[mex]) mex++;

        if (mex == k) {
            cout << 0 << endl;
            continue;
        }

        if (mex > k) {
            int cnt = 0;
            for (int i = 0; i < n; i++) {
                if (a[i] == k) cnt++;
            }
            if (cnt == 0) cout << 1 << endl;
            else cout << cnt << endl;
        }
        else {
            int missing = 0;
            for (int i = 0; i < k; i++) {
                if (!exists[i]) missing++;
            }
            cout << missing << endl;
        }
    }

    return 0;
}
