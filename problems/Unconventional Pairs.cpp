#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());

        long long ans = 1e18;
        for (int i = 0; i < n / 2; i++) {
            ans = min(ans, a[i + n / 2] - a[i]);
        }

        cout << ans << endl;
    }
    return 0;
}
