#include<iostream>
using namespace std;

int main(){
    int t;
    int a, b, c;
    cin>>t;
    while(t > 0){
        cin>>a>>b>>c;
        if(a+b == c || a+c == b || b+c == a)
            cout<<"YES"<<"\n";
        else
            cout<<"NO"<<"\n";
        t--;
    }
}