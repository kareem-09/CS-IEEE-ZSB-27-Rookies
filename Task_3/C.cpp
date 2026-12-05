#include<iostream>
using namespace std;

int main(){
    int x;
    double y;
    cin>>x>>y;

    if(x % 5 == 0 && x + 0.50 <= y)
        y -= x + 0.50;

    cout.setf(ios::fixed);
    cout.precision(2);
    cout << y;
}