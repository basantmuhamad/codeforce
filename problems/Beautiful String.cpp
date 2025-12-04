#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

bool isPalindrome(const string &x) {
    int l = 0, r = x.size() - 1;
    while (l < r) {
        if (x[l] != x[r]) return false;
        l++; 
        r--;
    }
    return true;
}

bool isNonDecreasing(const string &p) {
    for (int i = 1; i < p.size(); i++) {
        if (p[i] < p[i - 1]) return false;  // 1 ثم 0 ممنوع
    }
    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        bool found = false;

        // نجرب كل subsequences
        for (int mask = 0; mask < (1 << n); mask++) {
            vector<int> idx; 
            string p = "", x = "";

            // نحدد مين يدخل p ومين يدخل x
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    p.push_back(s[i]);
                    idx.push_back(i + 1);
                } else {
                    x.push_back(s[i]);
                }
            }

            if (!isNonDecreasing(p)) continue;
            if (!isPalindrome(x)) continue;

            // لقينا حل
            cout << idx.size() << "\n";
            if (!idx.empty()) {
                for (int i = 0; i < idx.size(); i++) {
                    cout << idx[i] << (i + 1 < idx.size() ? ' ' : '\n');
                }
            } else {
                // لو فاضي نطبع سطر فاضي
                cout << "\n";
            }

            found = true;
            break;
        }

        if (!found) {
            cout << -1 << "\n";
        }
    }

    return 0;
}
