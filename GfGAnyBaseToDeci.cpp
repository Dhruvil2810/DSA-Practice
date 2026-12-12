#include<iostream>
using namespace std;
int main(){
    string n;
    int b;
    cin>>n;
    cin>>b;
    int number = 0;
    for(char c : n){
        if('0'<=c && c<='9'){
            int num = c - '0';
            number =( number * b) + num;
        }else{
            int num = c - 'A' +10;
            number =( number * b) + num; 
        }
    }

    cout<<number;

}