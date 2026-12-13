
// #include<iostream>
// #include<vector>
// #include<chrono>
// using namespace std;
// using namespace chrono;


// int main(){

//     auto start = high_resolution_clock::now();

//     vector<int> gain = {-4, -3, -2, -1, 4, 3, 2};
//     int n = gain.size();
//     vector<int> ans1(n);
//     int max = INT32_MIN;

//     ans1[0] = gain[0];

//     for(int i = 1 ; i<n ;i++){
//         ans1[i] = ans1[i-1] + gain[i];

//     }

//     cout<<"Ans1:";
//     for(int i =0; i<n ;i++){
//         if(max<ans1[i]){
//             max = ans1[i];
//         }
//         cout<<ans1[i]<<" ";
//     }
//     cout<<endl;
    
//     if(max<=0){
//         cout<<0;

//     }else{
//         cout<<max;
//     }
//     cout<<endl;

//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";
//     return 0;
// }







//optimal solution no need to store all elements ****

#include<iostream>
#include<vector>
#include<chrono>
using namespace std;
using namespace chrono;


int main(){

    auto start = high_resolution_clock::now();

    vector<int> gain = {-4, -3, -2, -1, 4, 3, 2};

    int n= gain.size();
        
    int alt = 0;
    int max= 0;

    for(int i = 0 ; i<n ; i++){
        alt += gain[i];

        if(alt>max){
            max = alt;
        }
    }
    cout<<max;


    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}