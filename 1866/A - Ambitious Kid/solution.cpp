#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    int minNum = INT_MAX;
    for(int i = 0; i < n; i++){
        int a;
        cin >> a;
        nums[i]=a;
        minNum=min(minNum, abs(nums[i]));
    }
    int count = 0;
    if(minNum == 0) {
        cout << 0 << endl;
        return 0;}
    if(minNum>0){
        while(minNum>0){
            minNum-=1;
            count++;
        }
    }else if(minNum<0){
        while(minNum<0){
            minNum+=1;
            count++;
        }
    }
    cout << count << endl;
 
}