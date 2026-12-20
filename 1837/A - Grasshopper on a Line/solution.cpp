#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int x, k;
        cin >> x >> k;
        if(k>x || x%k!=0){
            cout << 1 << endl;
            cout << x << endl;
            continue;
        }
        else{
            if(k!=1 && k!=x-1&& x-1%k!=0){
                cout << 2 << endl;
                cout << 1 << " " << x-1 << endl;
                continue;
            }
 
        }
    }
 
}