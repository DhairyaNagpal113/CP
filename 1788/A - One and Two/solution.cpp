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
        int ans = 0;
        bool found = false;
        for(int i = 0; i < n-1; i++){
            int leftCount = 1, rightCount = 1;
            for(int j = 0; j <=i; j++){
                if(v[j]==2) leftCount++;
            }
            for(int j = i+1; j <=n-1; j++){
                if(v[j]==2) rightCount++;
            }
            if(leftCount==rightCount){
                ans = i;
                found = true;
                break;
            }
        }
        if(!found){
            cout << -1 << endl;
            continue;
        }else{
            cout << ans+1 << endl;
            continue;
        }
    }
}