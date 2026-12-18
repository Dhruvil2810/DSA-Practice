//using vector**
// #include <iostream>
// #include<vector>
// #include<chrono>

// using namespace std;
// using namespace chrono;
// int main() {

//     auto start = high_resolution_clock::now();
//     vector<int> nums = {2, 7, 11, 15};
//     vector<int> ans(2);
//     int target =9;
//     int diff = 0;
//     for(int i  = 0 ; i < nums.size(); i++){
//         diff = target - nums[i];
//         for(int j = 0; j<nums.size(); j++){
//             if(i == j){
//                 continue;
//             }
//             if(diff == nums[j]){
//                 ans[0] = i;
//                 ans[1] = j;
//             }
//         }
//     }
//     for(int c : ans){
//         cout<<c<<endl;
//     }

//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";

//     return 0;
// }



// //using Map
// #include <iostream>
// #include<vector>
// #include<chrono>
// #include<unordered_map>
// using namespace std;
// using namespace chrono;
// int main() {

//     auto start = high_resolution_clock::now();
//     vector<int> nums = {-3,4,3,90};
//     vector<int> ans(2);
//     int target =0;
//     int diff = 0;

//     unordered_map<int ,int> m;//number:index

//     for(int i = 0 ; i<nums.size(); i++){
//         diff = target - nums[i];

//         if(m.count(diff)){
//             cout<<m[diff]<<" "<<i;
//             break;
//         }

//         m[nums[i]] = i;
//     }

//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";

//     return 0;
// }




//using sorting
#include <iostream>
#include<vector>
#include<algorithm>
#include<chrono>
using namespace std;
using namespace chrono;
int main() {

    auto start = high_resolution_clock::now();
    vector<int> nums = {-3,4,3,90};
    vector<int> asc(nums);
    vector<int> ans(2);
    int target =0;
    int a, b;

    sort(asc.begin(), asc.end());

    int s = 0, e = asc.size() - 1;
    
    while (s < e) {
        int sum = asc[s] + asc[e];
        if (sum == target) {
            a = asc[s];
            b = asc[e];
            cout << asc[s] << " " << asc[e] << endl;
            break;
        } else if (sum < target) {
            s++;
        } else {
            e--;
        }
    }

    int count = 0;
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] == a || nums[i] == b) {
            ans[count] = i;
            count++;
            if (count > 1) {
                break;
            }
        }
    }

    for (int i : ans) {
        cout << i << " ";
    }

   
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";

    return 0;
}