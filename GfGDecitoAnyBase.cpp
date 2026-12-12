#include<iostream>
using namespace std;
int main(){
    int n;
    int b;
    cin>>n;
    cin>>b;
    string number = "";
    while(n!=0){
        int rem = n % b;
        if(rem<=9){
            char c = '0'+ rem;
            number  =  c +number;
        }else{
            char c = 'A' -10 +rem;
            number =  c + number;
        }
        n/=b;
    }

    cout<<number;

}