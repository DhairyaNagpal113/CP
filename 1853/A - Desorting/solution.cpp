#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0; i < n; i++){
            int a;
            cin >> a;
            v[i]=a;
        }
        bool sorted = true;
        for(int i = 0; i <n-1; i++){
            if(v[i]>v[i+1]){
                cout << 0 << endl;
                sorted = false;
                break;
            }
        }
        if(!sorted) continue;
        int minDiff = INT_MAX;
        for(int i = 0; i < n-1; i++){
            int diff = v[i+1]-v[i];
            minDiff = min(minDiff, diff);
        }
 
        int ans = (minDiff+2)/2;
        cout << ans << endl;
 
 
 
 
 
 
    }
}