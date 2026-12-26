#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class solution{
public:
vector<int> runningsums(vector<int>& a){
    for(int i=1;i<a.size();i++){
        a[i]+=a[i-1];
    }
    return a;
}
};

int main(){
    vector<int> testcase={1,2,3,4,5,6};
    solution sol;
    vector<int> answer=sol.runningsums(testcase);

    for(int x:answer){
        cout<<x<<" ";
    }
    return 0;
}

// #include<iostream>
// using namespace std;
// int main(){
// int n=6,j;
// int a[n]={1,2,3,4,5,6};

// int sum=0;
// for(int i=0;i<n;i++){
// j=i;
// a[j]=sum+a[i];
// sum=a[j];
// cout<<a[j]<<" ";
// }


// return 0;

// }