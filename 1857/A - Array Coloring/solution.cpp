#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> nums(n);
        for(int i = 0; i < n; i++){
            int a;
            cin >> a;
            nums[i]=a;
        }
 
        int oddCount = 0, evenCount = 0;
        for(int i = 0; i < n; i++){
            if(nums[i]%2==0) evenCount++;
            else oddCount++;
        }
 
        if(oddCount%2!=0){
            cout << "NO" << endl;
            continue;
        }else{
            cout << "YES" << endl;
            continue;
        }
 
 
 
 
 
 
 
 
 
 
    }
}