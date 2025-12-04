#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

pair<int,int> getAB(const string &a, const string &b) {
    int A = 0, B = 0;
    int cntA[10] = {}, cntB[10] = {};

    for (int i = 0; i < a.size(); i++) {
        if (a[i] == b[i])
            A++;
        else {
            cntA[a[i] - '0']++;
            cntB[b[i] - '0']++;
        }
    }

    for (int d = 0; d < 10; d++)
        B += min(cntA[d], cntB[d]);

    return {A, B};
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string n;
        int j, k;
        cin >> n >> j >> k;

        vector<string> perms;
        sort(n.begin(), n.end());
        do {
            perms.push_back(n);
        } while (next_permutation(n.begin(), n.end()));

        auto ans = getAB(perms[j-1], perms[k-1]);
        cout << ans.first << "A" << ans.second << "B\n";
    }
    return 0;
}

