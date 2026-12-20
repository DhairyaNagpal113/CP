#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;
    int count = 0;
    for(int i = 0; i < s.size(); i++){
        bool distinct = true;
        for(int j = i+1; j < s.size(); j++){
            if(s[j]==s[i]){
                distinct = false;
                break;
            }else{
                continue;
            }
        }
        if(distinct == true){
            count++;
        }
    }
    if(count%2!=0){
        cout << "IGNORE HIM!"  << endl;
    }else{
        cout << "CHAT WITH HER!" << endl;
    }
 
}