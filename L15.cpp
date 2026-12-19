// #include <iostream> 
// #include <vector>
// #include <algorithm> 
// #include <chrono>
// using namespace std;
// using namespace chrono;

// int main() {

//     auto start = high_resolution_clock::now();

//     vector<int> nums = {-100,-70,-60,110,120,130,160};
//     vector<int> asc(nums);
//     vector<vector<int>> ans;

//     int n = nums.size();

//     sort(asc.begin(), asc.end());

//     for(int i = 0 ; i< n-2 ; i++){
//         if(i>0 && asc[i] == asc[i-1]){
//             continue;
//         } 
//         int target = -asc[i];
//         int s = i+1;
//         int e = n-1;

//         while(s<e){
//             int TwoSum = asc[s] + asc[e];

//             if(target == TwoSum){
//                 ans.push_back({asc[i], asc[s], asc[e]});
//                 s++;e--;

//                 while(s<e && asc[s]==asc[s-1]){s++;}
//                 while(s<e && asc[e]==asc[e+1]){e--;}
//             }else if(target<TwoSum){
//                 e--;
//             }else{
//                 s++;
//             }
//         }
//     }

//     for (int i = 0; i < ans.size(); i++) {
//         for (int j = 0; j < 3; j++) {
//             cout << ans[i][j] << " ";
//         }
//         cout << endl;
//     }

//     auto stop = high_resolution_clock::now();

//     auto duration = duration_cast<microseconds>(stop - start);

//     cout << "Execution time: " << duration.count() << " microseconds";

//     return 0;
// }


//using map
#include <iostream> 
#include <vector>
#include <algorithm> 
#include <chrono>
using namespace std;
using namespace chrono;

int main() {

    auto start = high_resolution_clock::now();

    vector<int> nums = {-100,-70,-60,110,120,130,160};
    vector<int> asc(nums);
    vector<vector<int>> ans;

    int n = nums.size();


    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Execution time: " << duration.count() << " microseconds";

    return 0;
}