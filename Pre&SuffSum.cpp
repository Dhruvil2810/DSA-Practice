
#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> v = {5,7,8};
    vector<int> pre(v.size());
    vector<int> suf(v.size());
    int sum = 0;
    int sum1=0;

    for(int i= 0; i<v.size(); i++){
        sum += v[i];
        pre[i] = sum;

    }

    for(int i= v.size()-1; i>=0; i--){
        sum1 += v[i];

        suf[i] = sum1;

    }

    for(int x : pre){
        cout<<x<<" ";
    }
    cout<<endl;
    for(int y : suf){
        cout<<y<<" ";
    }


    
    return 0;
}
