#include<bits/stdc++.h>
using namespace std;
int main(){
   int t;
   cin >> t;
   while(t--){
        int a, b;
        cin >> a >> b;
        int ans = INT_MAX;
        for(int i=a; i <=b; i++){
            int sum = (i-a)+(b-i);
            ans = min(ans, sum);
        }
        cout << ans << endl;
   }
}