#include <iostream>
using namespace std;

bool valid(int x, int y) { 
    if (x == 0 && y >= 3) return false;
    if (y == 0 && x >= 3) return false;
    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        int first_R = a;        
        int first_K = b;       

        int second_R = c - a;    
        int second_K = d - b;  
        if (valid(first_R, first_K) && valid(second_R, second_K))
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
