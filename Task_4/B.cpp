#include<iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t--){
        int n, a = 0, b = 0;
        cin >> n;

        for (int i = 2; i * i <= n; i++){
            if (n % i == 0) {
                a = i;
                n /= i;
                break;
            }
        }
        if (a != 0) {
            for (int i = a + 1; i * i < n; i++){
                if (n % i == 0) {
                    b = i;
                    break;
                }
            }
        }
        if (b != 0) {
            cout << "YES\n" << a << ' ' << b << ' ' << n / b << '\n';
        } else {
            cout << "NO\n";
        }
    }
}