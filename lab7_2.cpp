#include<iostream>
using namespace std;

int main(){
    int x = 0, odd = 0, even = 0;
    while(true){
        cout << "Enter an integer: ";
        cin >> x;
        if(x == 0){
            break;
        }
        else if( x % 2 == 0){
            even += 1;
        } else{
            odd += 1;
        }
    }

    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd;
    return 0;
}