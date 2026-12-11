#include<iostream>
#include<string>
using namespace std;

int main(){
    cout << "Create a password: ";
    string pass;
    cin >> pass;
    
int i =0;
while(i < 7){
    if(pass[i] == '7' and pass[i+1] == '7' and pass[i+2] =='7' ){
        if(i == 0){
            if(pass[i+3] != '7'){
                cout << "Good password.";
                 return 0;
            }
        }
    if(i > 0){
        if(pass[i-1] != '7' and pass[i+3] != '7'){
              cout << "Good password.";
             return 0;
        }
    }
    }
    i++;
}

cout << "Bad password.";

  return 0;
}