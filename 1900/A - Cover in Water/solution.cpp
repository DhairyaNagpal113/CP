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
        int count = 0;
        for(int i = 0; i < n; i++){
            if (count==3) break;
            if(s[i]=='.') count++;
            else{
                count=0;
            }
        }
        if(count>=3){
            cout << 2 << endl;
            continue;
        }
        else{
            int countTwo = 0;
            for(int i = 0; i < n; i++){
                if(s[i]=='.') countTwo++;
            }
            cout << countTwo << endl;
        }
    }
}