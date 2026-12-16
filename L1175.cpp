// #include<chrono>
// #include<iostream>
// #include<vector>
// using namespace std;
// using namespace chrono;

// int fact(int n){
//     unsigned long long fact=1;

//     for(int i = 1; i<=n;i++){
//         fact*=i;
//         fact %= 1000000007;
//     }

//     return fact;
// }

// int prime(int n){
//     int count =0;
//     bool flag = false;
//     for(int i = 1 ; i<=n; i++){
//         if(i<2){continue;}
//         if(i==2){count++; continue;}
//         if(i%2 == 0){continue;}
//         for(int j = 3; j<=i/j; j+=2){
//             if(i%j==0){
//                 flag = true;
//                 break;
//             }
//         }
//         if(!flag){
//             count++;
//         }
//         flag = false;
        
//     }
//     return count;
// }

// int main(){

//     auto start = high_resolution_clock::now();
//     int n;
//     cin>>n;
//     int p = prime(n);
//     int a = n-p;
//     long P = fact(p);
//     long C = fact(a);
//     cout<<P*C% 1000000007;


//     auto stop = high_resolution_clock::now();
//     auto duration = duration_cast<milliseconds>(stop - start);
//     cout << "Execution time: " << duration.count() << " milliseconds";
//     return 0;
// }


#include <chrono>
#include <iostream>
#include <vector>
using namespace std;
using namespace chrono;

const int MOD = 1000000007;

long long fact(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) {
        res = (res * i) % MOD;
    }
    return res;
}

int prime(int n) {
    if (n < 2) return 0;

    vector<bool> isPrime(n + 1, true);
    isPrime[0] = false;
    isPrime[1] = false;

    for (int i = 2; i <= n / i; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    int count = 0;

    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) {
            count++;
        }
    }
    return count;
}

int main() {
    auto start = high_resolution_clock::now();

    int n;
    cin >> n;

    int p = prime(n);
    int a = n - p;

    long long P = fact(p);
    long long C = fact(a);

    cout << (P * C) % MOD << "\n";

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds\n";

    return 0;
}