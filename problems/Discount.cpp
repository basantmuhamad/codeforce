#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<int> b(k);
        for (int i = 0; i < k; i++)
            cin >> b[i];

        sort(a.begin(), a.end(), greater<long long>());
        sort(b.begin(), b.end(), greater<int>());

        long long ans = 0;
        int idx = 0; 

        for (int x : b) {
            if (idx + x > n) break; 

            for (int i = 0; i < x - 1; i++)
                ans += a[idx + i];

            idx += x;
        }

        while (idx < n)
            ans += a[idx++];

        cout << ans << "\n";
    }
    return 0;
}
