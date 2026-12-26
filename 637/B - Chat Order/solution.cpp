#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cin >> n;
   vector<string> a(n);
   for(int i = 0; i < n; i++){
       cin >> a[i];
   }
   map<string, int> m;
   for(int i = 0; i < n; i++){
       m[a[i]] = n-i-1;
   }
   vector<pair<int, string>> v;
    for(auto it : m){
         v.push_back({it.second, it.first});
    }
    sort(v.begin(), v.end());
    for(int i = 0; i < v.size(); i++){
        cout << v[i].second << endl;
    }
 
 
   
}