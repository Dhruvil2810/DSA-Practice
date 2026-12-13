#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
using namespace chrono;

class NumArray {
public:
        vector<int> pre;

    NumArray(vector<int>& nums) {
        int n = nums.size();
        pre.resize(n);
        pre[0]  = nums[0];
        for(int i=1; i<n ; i++){
            pre[i]= pre[i-1] +nums[i];
        }
    }

    // Member function
    int sumRange(int left, int right) {
        if(left ==0 ){
            return pre[right];
        }else{
            return pre[right] - pre[left-1];
        }
  
    }
};

int main() {

     vector<int> nums = {1, 2, 3, 4, 5};

    auto start = high_resolution_clock::now();

    // Creating object
    NumArray obj(nums);

    // Calling sumRange
    int result = obj.sumRange(0, 3);

    cout << "Result: " << result << endl;

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Execution time: " << duration.count() << " microseconds";

    return 0;
}