// // #include <iostream>
// #include <bits/stdc++.h>
// // #include<vector>
// using namespace std;
// int main() {

//     vector<int> v(5);
//     int max;
//     for(int i = 0; i<5; i++){
//         cin>>v[i];
//     }
//     max = v[0];
//     for(int i = 0; i<5; i++){
//         if(max < v[i]){
//             max = v[i];
//         }
//     }
//     cout<<max;
//     return 0;
// }



// #include <iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;
//     vector<int> v(n);
//     vector<int> ans(2*n);

//     for(int i = 0; i<n; i++){
//         cin>>v[i];
//     }

//     for(int i = 0; i<n; i++){
//         ans[i] = v[i];
//         ans[i+n]= v[i];
//     }

//     for(int i = 0; i<2*n; i++){
//         cout<<ans[i]<<" ";
//     }
    
//     return 0;
// }



// #include <iostream>
// #include<vector>
// using namespace std;
// int main() {

//     vector<int> chalk ={5,1,5};
//     int k = 22;

//     long long sum = 0;
//     for(int c: chalk){
//         sum+=c;
//     }

//     k %= sum;

//     for(int i = 0; i<chalk.size(); i++){
//         if(k<chalk[i]){
//             cout<<i<<endl;
//             break;
//         }
//         k-=chalk[i];
//     }

//     return 0;
// }


// //simple sorting using sort
// #include <iostream>
// #include<vector>
// #include <algorithm>
// using namespace std;
// int main() {

//     // vector<int> nums = {5, 2, 8, 1, 3};

//     // sort(nums.begin() ,nums.end());
//     // sort(nums.begin() ,nums.end()+3);
//     // sort(nums.begin() ,nums.end(), greater<int>());


//     // for(int i = 0; i<nums.size() ; i++){
//     //     cout<<nums[i]<<" ";
//     // }

//     vector<pair<int,int>> nums = {
//         {2, 50},
//         {1, 90},
//         {2, 20},
//         {1, 30}
//     };

//     //first it eill sort first value if 1st value is same then it will compare second value**
//     sort(nums.begin() ,nums.end());
//     // sort(nums.begin() ,nums.end(), greater<pair<int,int>>());

//     for(int i = 0; i<nums.size() ; i++){
//         cout<<nums[i].first<<", "<<nums[i].second<<endl;
//     }

    
//     return 0;
// }



// //sort by first or second elementr pair of vector**
// #include <iostream>
// #include<vector>
// #include <algorithm>
// using namespace std;
// int main() {

//     vector<pair<int,int>> nums = {
//         {2, 50},
//         {1, 90},
//         {2, 20},
//         {1, 30}
//     };

//     sort(nums.begin(), nums.end(), [](auto a , auto b){
//         // return a.second<b.second; //ascending
//         return a.second>b.second; //descending 
//     });

//     for(int i = 0; i<nums.size() ; i++){
//         cout<<nums[i].first<<", "<<nums[i].second<<endl;
//     }

//     return 0;
// }


//sort by name and marks pair of vector**
#include <iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main() {

    vector<pair<string,int>> students = {
        {"Amit", 80},
        {"Raj", 90},
        {"Dhruv", 80}
    };

    sort(students.begin(), students.end(), [](auto a, auto b) {
        if(a.second == b.second)
            return a.first < b.first;

        return a.second > b.second;
    });
    for(int i = 0; i<students.size() ; i++){
        cout<<students[i].first<<", "<<students[i].second<<endl;
    }

    return 0;
}