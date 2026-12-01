#include<iostream>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n = s.size();
    bool ok = true;
    for (int i = 1; i < n; i++){
        if (s[i] >= 'a' && s[i] <= 'z'){
            ok = false;
            break;
        }
    }
    if (ok){
        for (int i = 0; i < n; i++){
            if (s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - 'a' + 'A';
            else s[i] = s[i] - 'A' + 'a';
        }
    }
    cout<<s<<"\n";
}