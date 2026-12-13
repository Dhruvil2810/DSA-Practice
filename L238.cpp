#include<iostream>
#include<vector>
#include<chrono>
using namespace std;
using namespace chrono;

int main(){
    auto start = high_resolution_clock::now();
    vector<int> nums = {-1,1,0,-3,3};
    int n =nums.size();

    vector<int> prefix(n, 1);
    vector<int> suffix(n, 1);

    for(int i = 1; i < n; i++) {
        prefix[i] = prefix[i-1] * nums[i-1];
    }

    for(int i = n-2; i >= 0; i--) {
        suffix[i]  = suffix [i+1]* nums[i+1];
    }


    // for(int i = 0; i < n; i++) {
    //     cout<<prefix[i]<<" ";
    // }

    // cout<<endl;

    // for(int i = 0; i < n; i++) {
    //     cout<<suffix[i]<<" ";
    // }
    // cout<<endl;
    for(int i = 0; i<n ; i++){
        cout<<suffix[i]*prefix[i]<<" ";
    }

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}