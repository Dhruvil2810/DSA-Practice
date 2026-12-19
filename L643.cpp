#include <iostream> 
#include <vector>
#include <algorithm> 
#include <chrono>
using namespace std;
using namespace chrono;

int main() {

    auto start = high_resolution_clock::now();

    vector<int> nums = {5};
    int k = 1;
    int n = nums.size();
    double avg, MaxAvg, sum;
    for(int i = 0 ; i<k ; i++){
        sum += nums[i];
    }

    avg = MaxAvg = sum/k;

    for(int i = k ; i<n ; i++){
        sum = sum - nums[i-k] + nums[i];
        avg = sum/k;
        MaxAvg = max(avg, MaxAvg);
    }

    cout<<MaxAvg;


    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Execution time: " << duration.count() << " microseconds";

    return 0;
}