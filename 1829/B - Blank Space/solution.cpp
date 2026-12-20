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
            v[i] = a;
        }
        int count = 0, maxCount = INT_MIN;
        for(int i = 0; i < n; i++){
            if(v[i]==0){
                count++;
            }else{
                count = 0;
            }
            maxCount = max(maxCount, count);
        }
        cout << maxCount << endl;
 
 
 
 
    }
}