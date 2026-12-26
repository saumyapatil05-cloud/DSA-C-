#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
vector<string> fizzbuzz(int n){
    vector <string> result;
    for(int i=1;i<=n;i++){
        if(i%3==0 && i%5==0) {
            result.push_back("FizzBuzz");
        }
        else if(i%3==0) result.push_back("Fizz");
        else if(i%5==0) result.push_back("Buzz");
        else result.push_back(to_string(i)); //turns a number into text
    }
    return result;
}
};
int main(){
int n;
cout<<"Number of input:";
cin>>n;

solution sol;
vector<string> answer =sol.fizzbuzz(n);

for(string x: answer){
    cout<<x<<" ";
}
}
