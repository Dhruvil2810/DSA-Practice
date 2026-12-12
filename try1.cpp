#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long arrayManipulation(int n, vector<vector<int>> queries) {
    // Size n+1 safely handles 1-based indexing from the problem statement
    vector<long> v1(n + 1, 0); 
    int size = queries.size();
    
    // Use 0-based indexing for the queries vector
    for (int i = 0; i < size; i++) {
        int start = queries[i][0];
        int end = queries[i][1];
        int value = queries[i][2];
        
        for (int j = start; j <= end; j++) {
            v1[j] += value;
        }
    }
    
    long maxVal = 0;
    for (int i = 1; i <= n; i++) {
        cout << v1[i] << " ";
        if (v1[i] > maxVal) {
            maxVal = v1[i];
        }
    }
    cout << endl;
    
    return maxVal; // Required since return type is 'long'
}

int main() {
    // Sample test case (n = 5, 3 queries)
    int n = 5;
    vector<vector<int>> queries = {
        {1, 2, 100},
        {2, 5, 100},
        {3, 4, 100}
    };

    long result = arrayManipulation(n, queries);
    cout << "Max value: " << result << endl;

    return 0;
}
