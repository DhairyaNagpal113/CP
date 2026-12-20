#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int d = 0, x = n, f = 0;
        if(n<10){
            cout << n << endl;
            continue;
        }
        while(x>0){
            d++;
            x/=10;
            if(x!=0) f = x;
        }
        int ans1 = 0, ans2 = 0;
        for(int i = 1; i < d;i++){
            ans1+=9;
        }
        for(int i = 1; i <=f; i++){
            ans2++;
        }
        cout << ans1+ans2 << endl;
 
        
    }
}