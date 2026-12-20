#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k, p;
        cin >> n >> k >> p;
        vector<int> a(n);
 
 
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
 
 
        sort(a.begin(), a.end());
        
        if(n%k==0){
            long long int sum = 0;
            int l = n-k, r = n-1;
            while(l>=0){
                long long int check = 0;
                for(int i = r; i>=l; i--){
                    check+=a[i];
                }
                if(check<=p){
                    sum+=p;
                }else{
                    sum+=check;
                }
                r = l-1;
                l = r-k+1;
            }   
    
        cout << sum << endl;
        continue;
    }else{
            int rem = n%k;
            long long int sum = 0;
            int r = n-1-rem, l = r-k+1;
            for(int i = n-1; i >n-1-rem;i--){
                sum+=a[i];
            }
            while(l>=0){
                long long int check = 0;
                for(int i = r; i>=l; i--){
                    check+=a[i];
                }
                if(check<=p){
                    sum+=p;
                }else{
                    sum+=check;
                }
                r = l-1;
                l = r-k+1;
            }
    
        cout << sum << endl;
        continue;
 
    }
 
 
    }
}