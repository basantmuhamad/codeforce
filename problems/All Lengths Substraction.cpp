#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int p[105]; 
        int pos[105]; 

        for (int i = 0; i < n; i++) {
            cin >> p[i];
            pos[p[i]] = i;   
        }

        bool ok = true;
        for (int i = 1; i < n; i++) {
            if (pos[i + 1] < pos[i]) {
                ok = false;
                break;
            }
        }

        if (ok)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    
    return 0;
}
