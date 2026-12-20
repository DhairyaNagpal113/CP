#include<bits/stdc++.h>
using namespace std;
int main(){
    int k, n, w;
    cin >> k >> n >> w;
    int count = 0 ,sum=0;
    for(int i = 1; i <=w; i++){
        sum += i*k;
        if(sum<=n){
            continue;
        }
        else{
            count=sum-n;
        }
    }
    cout << count << endl;
}