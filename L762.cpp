
#include<iostream>
#include<vector>
#include<chrono>
using namespace std;
using namespace chrono;

bool isPrime(int n){
    if(n<2){return false; }
    if(n==2){return true;}
    if(n%2==0){return false;}
    for(int i = 3; i<=n/i; i+=2){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int binary(int n){

    int count = 0;

    while(n!=0){
        int rem = n %2;
        if(rem ==1){
            count++;
        }
        n = n/2;  
    }
    return count;
}

int main(){

    auto start = high_resolution_clock::now();

    int left = 10, right = 15;
    int count = 0;
    bool flag = false;

    for(int i = left ; i<=right; i++){
        int k = binary(i);
        flag = isPrime(k);
        if(flag){
            count++;
        }
    }

    cout<<count;

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);
    cout << "Execution time: " << duration.count() << " milliseconds";
    return 0;
}