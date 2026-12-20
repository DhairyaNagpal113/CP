#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k, x;
        cin >> n >> k >> x;
        if(k==1 && x==1){
            cout << "NO" << endl;
            continue;
        }
        if(x!=1){
            cout << "YES" << endl;
            cout << n << endl;
            for(int i = 0; i < n; i++){
                cout << 1 << " ";
            }
            cout << endl;
            continue;
        }else{
            if(k>=n){
                cout << "YES" << endl;
                cout << 1 << endl;
                cout << n << endl;
                continue;
            }
            if(k==2){
                if(n%2==0){
                cout << "YES" << endl;
                cout << n/2 << endl;
                for(int i = 0; i < n/2; i++){
                    cout << 2 << " ";
                }
                cout << endl;
                continue;
                }else{
                    cout << "NO" << endl;
                    continue;
                }
            }
            if(k>=3){
                cout << "YES" << endl;
                if(n%2!=0){
                cout << (n-1)/2 << endl;
                for(int i = 0; i < (n-3)/2; i++){
                    cout << 2 << " ";
                }
                cout << 3 << endl;
                continue;
            }else{
                cout << n/2 << endl;
                for(int i = 0; i < n/2; i++){
                    cout << 2 << " ";
                }
                cout << endl;
                continue;
            }
        }
        }
 
    }
 
}