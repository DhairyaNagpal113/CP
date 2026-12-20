#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int l, a, b;
        cin >> l >> a >> b;
        vector<int> s;
        vector<int> o;
        s.push_back(0);
        o.push_back(0);
        int i = 1, j = 1;
        while((i*a)%l!=0){
            s.push_back((i*a)%l);
            i++;
        }
        while((j*b)%l){
            o.push_back((j*b)%l);
            j++;
        }
        int count = 0;
 
        if(s.size()>=o.size()){
            for(int p = 0; p < o.size(); p++){
                for(int q = 0; q < s.size(); q++){
                    if(o[p]==s[q]) count++;
                }
            }
        }else if (o.size()>s.size()){
            for(int p = 0; p < s.size(); p++){
                for(int q = 0; q < o.size(); q++){
                    if(s[p]==o[q]) count++;
                }
            }
        }
        cout << count << endl;
        
    }
}