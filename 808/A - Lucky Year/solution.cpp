#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int digit = 1;
    while(digit<=n){
        digit *= 10;
    }
    digit /= 10;
    int ans = digit;
    while(ans-n<=0){
        ans+=digit;
    }
    cout << ans-n << endl;
}