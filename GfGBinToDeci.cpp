#include<iostream>
using namespace std;
int main(){
    string b;
    cin>>b;
    int number = 0;
    int base  = 2;


    for(char c : b){
        int rem = c -'0';
        cout<<number<<" = "<<number<<"*"<<base<<" + "<<rem<<endl;
        number = number*base + rem;
        
    }

    cout<<number;
    return 0;
}