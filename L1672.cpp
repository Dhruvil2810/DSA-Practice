#include<iostream>
#include<vector>
using namespace std;

int main (){
    vector<vector<int>> accounts = {{3,5},{7,3},{1,5}};
    int max = INT16_MIN;
    int sum = 0;
    int m = accounts.size();
    cout<<"Account Size "<<m<<endl;
    for(int i = 0; i<m;i++ ){
        int n = accounts[i].size();
        sum = 0;
        cout<<"Account Size "<<n<<endl;
        for(int j = 0; j<n; j++){
            sum += accounts[i][j];
        }

        cout<<"sum of "<<i<<" :"<<sum<<endl;
        if(sum > max){
            max = sum;
        }
        
    }
    cout<<max;
    return 0;
}
