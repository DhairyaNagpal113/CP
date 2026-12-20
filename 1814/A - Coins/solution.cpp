#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        long long int n, k;
        cin >> n >> k;
        if(n%2!=0){
            if(n<k){
                cout << "NO" << endl;
                continue;
            }
            if(k%2!=0){
                cout << "YES" << endl;
                continue;
            }else{
                cout << "NO" << endl;
                continue;
            }
        }else{
            cout << "YES" << endl;
            continue;
        }
 
    }
}