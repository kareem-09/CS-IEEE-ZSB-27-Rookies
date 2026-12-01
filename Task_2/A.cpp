#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        bool seen[26] = {false};
        int ans = n;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'A';
            if (!seen[c]) {
                seen[c] = true;
                ans++;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}