#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            int a;
            cin >> a;
            arr[i] = a;
        }
        if(arr.size() == 1){
            cout << "YES" << endl;
            continue;
        }
        if(arr[0]!=1){
                cout << "NO" << endl;
                continue;
            }
    
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n-1-i; j++){
                if(j>0 && j < n-1 && arr[j] > arr[j+1]&& arr[j]>arr[j-1]){
                    swap(arr[j], arr[j+1]);
                }
            }
        }
        bool isSorted = true;
        for(int i = 0; i < n; i++){
            if(arr[i] != i+1){
                cout << "NO" << endl;
                isSorted = false;
                break;
            }
        }
        if(!isSorted) continue;
        cout << "YES" << endl;
 
    }
 
 
 
}