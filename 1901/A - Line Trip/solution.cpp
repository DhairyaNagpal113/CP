#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin >> n >> x;
        vector<int> arr(n);
        for(int i = 0; i < n;i++){
            int a;
            cin >> a;
            arr[i] = a;
        }
        arr.push_back(x);
        int maxDis = INT_MIN;
        if(n==1){
            maxDis = max(arr[0], (x-arr[0])*2);
            cout << maxDis << endl;
            continue;
        }
        for(int i = 0; i<arr.size();i++){
            int diff = 0;
            if(i==0){
                diff = arr[i];
            }
            else if(i==arr.size()-1){
                diff = arr[i] - arr[i-1];
                maxDis = max(maxDis, diff*2);
                continue;
 
            }else{
                diff = arr[i] - arr[i-1];
            }
            maxDis = max(maxDis, diff);
 
        }
        cout << maxDis << endl;
 
    }
 
 
 
 
 
 
}