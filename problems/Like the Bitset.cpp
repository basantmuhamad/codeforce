#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int ones = 0;
        for(char c : s) if(c == '1') ones++;

        if(ones > 0 && k > n - ones + 1){
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
        vector<int> p(n);
        int small = 1;
        int large = ones + 1;

        for(int i = 0; i < n; i++){
            if(s[i] == '1'){
                p[i] = small++;
            } else {
                p[i] = large++;
            }
        }

        for(int i = 0; i < n; i++){
            cout << p[i] << (i + 1 < n ? ' ' : '\n');
        }
    }

    return 0;
}
