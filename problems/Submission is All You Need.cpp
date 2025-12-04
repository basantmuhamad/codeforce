#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> freq(101, 0);

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int mex1 = 0, mex2 = 0;

        for (int i = 0; i <= 100; i++) {
            if (freq[i] == 0) {
                mex1 = i;
                break;
            }
        }

        for (int i = 0; i <= 100; i++) {
            if (freq[i] <= 1) {
                mex2 = i;
                break;
            }
        }

        cout << mex1 + mex2 << "\n";
    }

    return 0;
}
