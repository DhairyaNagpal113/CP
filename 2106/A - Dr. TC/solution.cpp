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
        vector<string> v(n);
        for(int i = 0; i <n; i++){
            string sOne = s;
            if(sOne[i]=='0'){
                sOne[i]='1';
            }else{
                sOne[i]='0';
            }
            v[i]=sOne;
        }
        int totalCount = 0;
        for(int i = 0; i < n; i++){
            int count = 0;
            string sOne = v[i];
            for(int j = 0; j < n; j++){
                if(sOne[j]=='1') count++;
            }
            totalCount+=count;
        }
        cout << totalCount << endl;
    }
 
}