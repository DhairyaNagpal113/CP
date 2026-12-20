#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        long long int x;
        cin >> x;
        if(x==2){
            cout << "No" << endl;
            continue;
        }
        if(x%2!=0){
            cout << "Yes" << endl;
            continue;
        }
        else{
            long long int y = x;
            long long int count = 0;
            while(y%2==0){
                count++;
                y/=2;
            }
            if(y==1){
                cout << "Yes"<< endl;
            }else{
                if(count>1){
                    cout << "Yes" << endl;
                    continue;
                }else{
                    cout << "No" << endl;
                    continue;
                }
 
            }
        }
    }
}