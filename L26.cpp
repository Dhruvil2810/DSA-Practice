#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};

    int n = nums.size();

    int count = 0;

    for(int i = 0; i<n;i++){
        if(i == n-1){
            nums[count] = nums[i];
            count++;
        }
        else if(nums[i]<nums[i+1]){
            nums[count] = nums[i];
            count++;
        }
    }
    for(int i = 0; i<count;i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    cout<<count;
    return 0;
}