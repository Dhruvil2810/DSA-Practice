#include<iostream>
#include<vector>
#include<chrono>
using namespace std;
using namespace chrono;

int main(){
    auto start = high_resolution_clock::now();
    vector<int> nums = {1,2,3,4};
    int mul = 1;
    int count = 0;

    vector<int> answer(nums.size());

    for(int i =0 ; i<nums.size(); i++){
        
    }
    
    for(int i =0 ; i<nums.size(); i++){
        cout<<answer[i]<<" " ;
    }


    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}