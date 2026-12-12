
#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    string number = "";
    if(num ==1){
        return 0;
    }

    while(num!=0){
        int rem  = num %2;

        char c = '0' + rem;
        number = c + number;
        num/=2;
    }

    cout<<number<<endl;

    string comp1 = "";
    string comp2 = "";

    for(char c : number){
        if(c == '1'){
            comp1 = comp1 + '0';
        }else{
            comp1 = comp1 + '1';
        }
    }

    cout<<"1's Compliment: "<<comp1<<endl;
    int x = 0;

    for(char c : comp1){
        int rem = c -'0';
        x = x*2+rem;
    }
    cout<<x;
    return 0;
}


// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     int num;
//     cin >> num;
    
//     string number = "";
//     if (num == 0) {
//         number = "0";
//     }
    
//     while (num != 0) {
//         int rem = num % 2;
//         char c = '0' + rem;
//         number = c + number;
//         num /= 2;
//     }
//     cout << "Binary: " << number << endl;

//     // 1's Complement
//     string comp1 = "";
//     for (char c : number) {
//         if (c == '1') {
//             comp1 += '0';
//         } else {
//             comp1 += '1';
//         }
//     }
//     cout << "1's Complement: " << comp1 << endl;

//     // 2's Complement
//     string comp2 = "";
//     string one = "1";
//     int i = comp1.size() - 1;
//     int j = one.size() - 1;
//     int prvCarry = 0;

//     while (i >= 0 || prvCarry != 0) {
//         int d1 = (i >= 0) ? (comp1[i] - '0') : 0;
//         int d2 = (j >= 0) ? (one[j] - '0') : 0;
        
//         int sum = d1 + d2 + prvCarry;
//         int digit = sum % 2;
//         prvCarry = sum / 2;
        
//         comp2 = to_string(digit) + comp2; // Fixed: appended to comp2
//         i--;
//         j--;
//     }
//     cout << "2's Complement: " << comp2 << endl;

//     return 0;
// }
