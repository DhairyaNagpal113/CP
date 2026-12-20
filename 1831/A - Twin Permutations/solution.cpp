#include<bits/stdc++.h>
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
        vector<int> b(n);
        for(int i = 0; i < n; i++){
            b[i] = n-v[i]+1;
            cout << b[i] << " ";
        }
        cout << endl;
}
}