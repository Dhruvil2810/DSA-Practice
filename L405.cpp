#include<iostream>
using namespace std;



string hex(int num, int b){
    string number = "";
    while(num!=0){
        int rem = num%b;
        
        if(rem<=9){
            number  = to_string(rem) + number;
        }else{
            char c  = 'a' -10 +rem;
            number = c + number;
        }

        num/=b;

    }
    return number;
}
int main(){
    int num;
    int b = 16;
    cin>>num;

    if(num == -1){
        cout<<"ffffffff";
        return 0;
    }
    if(num<0){
        num*=-1;
        string s1 = hex(num,b);
        cout<<s1;
    }else{
        string s1 = hex(num,b);
        cout<<s1;
    }
    return 0;
}