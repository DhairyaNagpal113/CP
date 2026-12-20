#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        long long int n, k, x;
        cin >> n >> k >> x;
 
            long long int min = k*(k+1)/2, max = (n*(n+1)/2) - ((n-k)*(n-k+1)/2);
                if(x>=min && x<=max){
                cout << "YES" << endl;
            }else{
            cout << "NO" << endl;
            }
 
    }
}