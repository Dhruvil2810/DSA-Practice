#include<iostream>
using namespace std;
int main(){
    int n;
    int k;
    cin>>n;
    cin>>k;
    int number = 0;
    int sum = 0;
    int pos = 1;

    while(n!=0){
        int rem = n%k;
        number = number + (rem*pos);
        pos*=10;
        n/=k; 
    }
    cout<<number<<endl;
    while(number !=0){
        int rem = number%10;
        sum += rem;
        number/=10;
    }
    
    cout<<sum;
    return 0;
}