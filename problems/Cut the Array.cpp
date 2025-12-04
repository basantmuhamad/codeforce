#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[45];
        int prefix[45] = {0};

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            prefix[i] = prefix[i - 1] + a[i];
        }

        bool found = false;
        int L = 0, R = 0;

        for (int l = 1; l < n && !found; l++) {
            for (int r = l + 1; r < n; r++) {
                int s1 = prefix[l] % 3;
                int s2 = (prefix[r] - prefix[l]) % 3;
                int s3 = (prefix[n] - prefix[r]) % 3;

                if (s2 < 0) s2 += 3;
                if (s3 < 0) s3 += 3;

                bool all_equal = (s1 == s2 && s2 == s3);
                bool all_diff = (s1 != s2 && s2 != s3 && s1 != s3);

                if (all_equal || all_diff) {
                    found = true;
                    L = l;
                    R = r;
                    break;
                }
            }
        }

        if (found)
            cout << L << " " << R << endl;
        else
            cout << "0 0" << endl;
    }

    return 0;
}

