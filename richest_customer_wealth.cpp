#include<bits/stdc++.h>
using namespace std;
class solution{
public:
int maximumwealth(vector<vector<int>>& accounts){
int maxwealth=0;
for(int i=0;i<accounts.size();i++){
    int currentwealth=0;

    for(int j=0;j<accounts[i].size();j++){
        currentwealth+=accounts[i][j];
    }
    maxwealth=max(maxwealth,currentwealth);
}
return maxwealth;
}
};
int main(){
    vector<vector<int>> testcase={{2,8,7},{7,1,3},{1,9,5}};

    solution sol;

    int answer=sol.maximumwealth(testcase);
    
        cout<<"The richest customer wealth:"<<answer;
    
}
