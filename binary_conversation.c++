#include <iostream>
using namespace std;


int reversing_integer(int number){
    int y;
    int pow=1;
    while(number>0){
        int x = number%10;
        number = number/10;
        y += x*pow;
        pow=pow*10;
    }
    return y;
}

int main(){
    int c= reversing_integer(124);
    cout<<c;
  
}