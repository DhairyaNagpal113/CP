#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if(a==c && b==d){
            cout << 0 << endl;
            continue;
        }
        if(d<b){
            cout << -1 << endl;
            continue;
        }
        else if(d==b){
            if(c>a){
                cout << -1 << endl;
                continue;
            }else{
                int count = 0;
                while(a>c){
                    a--;
                    count++;
                }
                cout << count << endl;
                continue;
            }
        }
        else{
            int moves = 0;
            while(d>b){
                a++;
                b++;
                moves++;
            }
            if(a<c){
                cout << -1 << endl;
                continue;
            }
            while(a>c){
                a--;
                moves++;
            }
            cout << moves << endl;
            continue;
        }
    }
}