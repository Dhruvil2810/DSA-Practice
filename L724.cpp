//optimal solution**
// #include<iostream>
// #include<vector>
// #include<chrono>
// using namespace std;
// using namespace chrono;


// int main(){

//     auto start = high_resolution_clock::now();

//     vector<int> nums = {1,2,3};
//     int n = nums.size();
//     int Lsum = 0, sum = 0 , Rsum = 0, index;
//     bool flag = false;
//     for(int i : nums){
//         sum+=i;
//     }

//     for(int i = 0 ; i< n; i++){
//         Rsum = sum - Lsum - nums[i];
//         if(Rsum == Lsum){
//             index = i;
//             flag = true;
//             break;
//         }else{
//             Lsum += nums[i];
//         }
//     }

//     if(flag){
//         cout<<index<<endl;
//     }else{
//         cout<<-1<<endl;
//     }

//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";
//     return 0;
// }


#include<iostream>
#include<vector>
#include<chrono>
using namespace std;
using namespace chrono;


int main(){

    auto start = high_resolution_clock::now();

    vector<int> nums = {1, 7, 3, 6, 5, 6};
    int n = nums.size();
    
    vector<int> prefix(n, 0);
        vector<int> suffix(n, 0);

        for(int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i-1];
        }

        for(int i = n-2; i >= 0; i--) {
            suffix[i] = suffix[i+1] + nums[i+1];
        }

        for(int i = 0; i < n; i++) {
            if(prefix[i] == suffix[i]) {
                cout<<i;
                break;
            }
        }


    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}