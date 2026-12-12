#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main(){
    vector<int> nums = {1,2,3,5,2,4};
    unordered_map<int,int> check;
    bool flag = false;
    for(int i:nums){
        check[i]++;
        if(check[i]>1){
            flag = true;
            break;
        }
    }
    
    cout<<flag;
    return 0;
}