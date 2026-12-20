#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin >> x;
    if (x<=5){
        cout << 1 << endl;
    }else{
        int nearestFive = x/5, rem = x%5;
        if(rem==0) cout << nearestFive << endl;
        else{
        cout << nearestFive+1<<endl;
        }
    }
}