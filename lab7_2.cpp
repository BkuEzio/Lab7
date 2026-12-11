#include<iostream>
using namespace std;

int main(){
int num, even=0, odd=0;
    cout << "Enter an integer: ";
    cin >> num;
while(num != 0){
    if(num %2 == 0){
        even =even + 1;
    }
    if(num %2 != 0){
        odd = odd + 1;
    }
    cout << "Enter an integer: ";
    cin >> num;
}
    cout << "#Even numbers = " << even;
    cout << "\n#Odd numbers = " << odd;
    return 0;
}