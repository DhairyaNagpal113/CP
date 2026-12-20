#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;  
        cin >> s;
        int l = 0, r = n-1, count = 0;
        while(l<r){
            if(s[l]=='0'&& s[r]=='1'){
                count++;
                l++;
                r--;
            }else if(s[l]=='1'&& s[r]=='0'){
                count++;
                l++;
                r--;
            }else{
                break;
            }
        }
        cout << n-(count*2) << endl;
    }
}