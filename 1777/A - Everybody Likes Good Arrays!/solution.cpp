#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>v(n);
        for(int i = 0; i < n; i++){
            int a;
            cin >> a;
            v[i] = a;
        }
        int count = 0;
        for(int i = 0; i < v.size()-1; i++){
            int elementNew = 1;
            if(v[i]%2==0 && v[i+1]%2!=0 || v[i]%2!=0 && v[i+1]%2==0){
                continue;
            }else{
                count++;
                elementNew=v[i]*v[i+1];
                v.erase(v.begin()+i+1);
                v[i] = elementNew;
                i--;
            }
        }
        cout << count << endl;
    }
}