#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        unordered_set<int> st;
        int count = 0;
        for(int i = 0; i < n; i++){
            cin >> a[i];
            if(a[i]%2==0){
                while(a[i]%2==0){
                    if(st.find(a[i])==st.end()) st.insert(a[i]);
                    a[i]/=2;
                }
            }
 
        }
 
 
 
        cout << st.size() << endl;
 
 
    }
}