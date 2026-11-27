#include<iostream>
using namespace std;

int main(){
    int h, w;
    cin>>h>>w;
    int r0, c0, r1, c1;
    char ch;
    int here = 0;
    for(int i = 0; i < h; i++){
        for (int j = 0; j < w; j++){
            cin>>ch;
            if(ch == 'o'){
                if(here == 0){
                    r0 = i;
                    c0 = j;
                } else {
                    r1 = i;
                    c1 = j;
                }
                here++;
            }
        }
    }
    int dr = r0 - r1;
    int dc = c0 - c1;
    if(dr < 0) dr = -dr;
    if(dc < 0) dc = -dc;
    cout<<dr + dc<<"\n";
}