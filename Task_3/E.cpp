#include<iostream>
using namespace std;

int main(){
    int a, b;
    cin>>a>>b;
    int digit = a < b ? a : b;
    int times = a < b ? b : a;
    for (int i = 0; i < times; i++)
        cout << digit;
}