#include<iostream>
using namespace std;

int main(){
    long long x;
    cin >> x;
    long long ansA = 1;
    long long ansB = x;
    for (long long i = 1; i * i <= x; i++){
        if (x % i == 0) {
            long long a = i;
            long long b = x / i;
            long long n = a;
            long long m = b;
            while (m != 0){
                long long temp = n % m;
                n = m;
                m = temp;
            }
            if (n == 1){
                ansA = a;
                ansB = b;
            }
        }
    }
    cout << ansA << " " << ansB << endl;
}