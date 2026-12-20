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
        int check = v[0];
        for(int i = 1; i < n; i++){
            check= check^v[i];
        }
        if(n%2==0){
            if(check==0){
                cout << 3 << endl;
                continue;
            }else{
                cout << -1 << endl;
                continue;
            }
        }else{
            cout << check << endl;
            continue;
        }
 
    }
}