#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        int sum_positive = 0, sum_negative = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] > b[i]) sum_positive += a[i] - b[i];
            if (a[i] < b[i]) sum_negative += b[i] - a[i];
        }

        int iterations = max(sum_positive, sum_negative);
        cout << iterations << "\n";
    }

    return 0;
}
