#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>> matrix(5, {0, 0 , 0, 0, 0});
    int row = 0, column = 0;
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            int a;
            cin >> a;
            matrix[i][j] = a;
            if(a==1){
                row = i;
                column = j;
            }
         }
         }
        int steps = abs(row-2)+abs(column-2);
         cout << steps << endl;
}