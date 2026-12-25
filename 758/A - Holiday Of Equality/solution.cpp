#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cin >> n;
   vector<int> a(n);
   for(int i=0; i<n; i++){
       cin >> a[i]; 
   }
   sort(a.begin(), a.end());
   int sum = 0;
   for(int i=0; i<n; i++){
        int diff = a[n-1]-a[i];
        sum += diff;
   }
   cout << sum << endl;
}