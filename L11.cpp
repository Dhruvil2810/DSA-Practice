// BrutForce method 15455355microsecond
// #include <iostream> 
// #include <vector>
// #include <algorithm> 
// #include <chrono>
// using namespace std;
// using namespace chrono;

// int main() {

//     auto start = high_resolution_clock::now();

//     int MaxArea = INT16_MIN;
//     int n = height.size();

//     for(int i = 0 ; i<n-1; i++){
//         for(int j = i+1 ; j<n ;j++){
//             int minValue = min(height[i],height[j]);
//             int area = (j-i) * minValue;
//             if(area>MaxArea){
//                 MaxArea = area;
//             }
//         }
//     }

//     cout<<MaxArea;

//     auto stop = high_resolution_clock::now();

//     auto duration = duration_cast<microseconds>(stop - start);

//     cout << "Execution time: " << duration.count() << " microseconds";

//     return 0;
// }



//two pointer method 1914microsecond
#include <iostream> 
#include <vector>
#include <algorithm> 
#include <chrono>
using namespace std;
using namespace chrono;

int main() {

    auto start = high_resolution_clock::now();

    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int MaxArea = INT16_MIN;
    int n = height.size();

    int s= 0, e = n-1;

    while(s<e){
        int minValue = min(height[s], height[e]);
        int area = minValue * (e-s);

        if(area > MaxArea){
            MaxArea = area;
        }else{
            if(height[s]<height[e]){
                s++;
            }else{
                e--;
            }
        }
    }

    cout<<MaxArea;

    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Execution time: " << duration.count() << " microseconds";

    return 0;
}