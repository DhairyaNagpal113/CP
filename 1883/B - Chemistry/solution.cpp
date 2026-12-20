#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        if(n-k==0){
            cout << "NO" << endl;
            continue;
        }
 
 
        if(n==1&&k==0){
            cout << "YES" << endl;
            continue;
        }
 
 
        vector<int>freq(26, 0);
        for(int i = 0; i < s.size();i++){
            freq[s[i]-'a']++;
        }
 
 
          int countOdd = 0;
            for(int i = 0; i < 26; i++){
                if(freq[i]%2!=0){
                    countOdd++;
            }
        }
       
        if(countOdd-1<=k){
            cout << "YES" << endl;
        }else{
            cout << "NO"  << endl;
            continue;
        }
}
}