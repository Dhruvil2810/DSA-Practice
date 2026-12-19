#include <iostream> 
#include <vector>
#include <algorithm> 
#include <chrono>
using namespace std;
using namespace chrono;

int main() {

    auto start = high_resolution_clock::now();

    vector<int> people = {1,2,2,3,4};
    int limit = 4;  
    int n = people.size();

    int s= 0, e= n-1;
    sort(people.begin(), people.end());
    int count = 0;
    while(s<=e){
         if(people[s]+people[e] <= limit){
            count++;
            e--;
            s++;
        }else if(s==e){
            s++;
            count++;
        }else{
            e--;
            count++;
        }
    }

    cout<<count;


    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Execution time: " << duration.count() << " microseconds";

    return 0;
}