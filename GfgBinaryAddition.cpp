
#include<iostream>
using namespace std;

int main(){
    string a;
    string b;

    cin >> a;
    cin >> b;

    string number = "";
    int prvCarry = 0;

    int d1, d2, sum = 0;

    int i = a.length() - 1;
    int j = b.length() - 1;

    while(i >= 0 || j >= 0 || prvCarry != 0){

        d1 = 0;
        d2 = 0;

        if(i >= 0){
            d1 = a[i] - '0';
        }

        if(j >= 0){
            d2 = b[j] - '0';
        }

        sum = d1 + d2 + prvCarry;

        int digit = sum % 2;
        prvCarry = sum / 2;

        number = to_string(digit) + number;

        i--;
        j--;
    }
    string str = "";
    for(int i= 0 ; i<number.size(); i++){
        if(number[i]=='1'){
            str = number.substr(i,number.size());
            break;
        }
    }

    cout << number<<endl;
    cout<<str;

    return 0;
}
