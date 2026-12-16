//using map
// #include<iostream>
// #include<unordered_map>
// #include<chrono>
// using namespace std;
// using namespace chrono;


// int main(){
//     auto start = high_resolution_clock::now();

//     string s = "opep";
//     unordered_map<char,int> m1;
//     // map<char,int> m1; it will inc time complexity** 

//     for(char c :s){
//         m1[c]++;
//     }

//     for(int i = 0 ; i<s.size();i++){
//         char c= s[i];
//         if(m1[c] == 1){
//             cout<<i<<endl;
//             break;
//         }
//     }

//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";
//     return 0;
// }

//using vector
#include<iostream>
#include<vector>
#include<chrono>
using namespace std;
using namespace chrono;


int main(){
    auto start = high_resolution_clock::now();

    string s = "loveleetcode";
    vector<int> v(26,0);
    
    for(char c :s){
        v[c-'a']++;
    }

    for(int i = 0 ; i<s.size();i++){
        char c= s[i];
        if(v[c-'a'] == 1){
            cout<<i<<endl;
            break;
        }
    }

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}