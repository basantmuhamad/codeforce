#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        unordered_set<int> s;
        for (int i = 0; i < n; ++i) {
            int b; cin >> b;
            s.insert(b);
        }
        cout << (int)s.size() << '\n';
    }
    return 0;
}
