#include<iostream>
using namespace std;

int main(){
    int t;
    char c;
    cin>>t;
    while(t > 0){
        cin>>c;
        if (c == 'c' || c == 'o' || c == 'd' || c == 'e' || c == 'f' || c == 'r' || c == 's')
            cout<<"YES\n";
        else
            cout<<"NO\n";
        t--;
    }
}