#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>v(n);
        int countO = 0, countM = 0;
        for(int i = 0; i < n; i++){
            int a;
            cin >> a;
            v[i] = a;
            if(a==1) countO++;
            if(a==-1) countM++;
        }
        if(countM==0){
            cout << 0 << endl;
            continue;
        }
        if(countM==countO){
            if(countM%2==0){
                cout << 0 << endl;
                continue;
            }else{
                cout << 1 << endl;
                continue;
            }
        }
        if(countM<countO){
            if(countM%2==0){
                cout << 0 << endl;
                continue;
            }else{
                cout << 1 << endl;
                continue;
            }
        }
        if(countM > countO){
            int count = 0;
            while(countM>countO){
                countO++;
                countM--;
                count++;
            }
            if(countM%2==0){
                cout << count << endl;
                continue;
            }else{
                cout << count+1 << endl;
                continue;
            }
        }
 
    }
}