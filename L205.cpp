
// #include<iostream>
// #include<unordered_map>
// #include<chrono>
// using namespace std;
// using namespace chrono;


// int main(){
//     auto start = high_resolution_clock::now();

//     string s = "badc";
//     string t = "baba";
//     unordered_map<char,char> m1;

//     for(int i = 0 ; i<s.size(); i++){
//         m1[s[i]] = t[i];
//     }

//     string cmp = "";

//     for(int i = 0; i<s.size() ; i++){
//         cmp = cmp + m1[s[i]];
//         cout<<cmp<<endl;
//     }


//     if(cmp == t){
//         cout<<"true";
//     }else{
//         cout<<"false";
//     }

    

//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";
//     return 0;
// }





#include<iostream>
#include<unordered_map>
#include<chrono>
using namespace std;
using namespace chrono;


int main(){
    auto start = high_resolution_clock::now();

    string s = "babc";
    string t = "baba";
    unordered_map<char,char> m1;
    unordered_map<char,char> m2;

    if(s.size() != t.size()){return false;}

    for(int i = 0 ; i<s.size(); i++){
        char s1 = s[i];
        char t1 = t[i];

        if(m1.count(s1) && m1[s1] != t1 ){
            cout<<"False";
            return false;
        }

        if(m2.count(t1) && m2[t1] != s1){
            cout<<"False";
            return false;
        }

        m1[s1]= t1;
        m2[t1] = s1;
    }

    cout<<"True";
    

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}