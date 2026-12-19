#include <iostream> 
#include <vector>
#include <chrono>
using namespace std;
using namespace chrono;

int main() {

    auto start = high_resolution_clock::now();

    vector<int> nums = {1, 4,4};
    int target = 4;
    int n = nums.size();

    int left = 0, sum = 0;
    int minLength = INT16_MAX;
    for(int right = 0 ; right<n;  right++){
        sum+= nums[right];

        while(sum>=target){
            minLength = min(minLength,( right-left+1));
            sum -= nums[left];
            left++;
            
        }
        
    }
    if(minLength == INT16_MAX){
        cout<<0;
    }else{
        cout<<minLength;

    }
    
    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Execution time: " << duration.count() << " microseconds";

    return 0;
}