#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>v(n);
        for(int i = 0; i < n; i++){
            int a;
            cin >> a;
            v[i]=a;
        }
        
            bool poss = false;
        for(int i = 0; i < n; i++){
            for(int j = i+1; j <n; j++){
            if(gcd(v[i], v[j])<=2){
                poss = true;
                break;
            }
        }
        if(poss==true) break;
        }
        if(!poss){
            cout << "NO" << endl;
            continue;
        }else{
            cout << "YES" << endl;
            continue;
        }
    }
}