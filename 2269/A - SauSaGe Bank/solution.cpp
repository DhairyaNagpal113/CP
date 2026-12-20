#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        int maxMoney = 0, currMoney = 2, count = 0;
        for(int i = 1; i <=n; i++){
                if(k!=1){
                    if(i==1){
                    maxMoney+= currMoney;
                    continue;
                }
                if(i==n){
                    maxMoney+=currMoney;
                    continue;
                }
                if(count<k-2){
                    count++;
                    maxMoney+=currMoney;
                    continue;
                }
                currMoney*=2;
            }
            
            else{
                maxMoney=pow(2,n);
                }
                
 
            }
            cout << maxMoney << "
";
        } 
    }
 
 
 
 