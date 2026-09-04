#include <iostream>
#include <cmath>
using namespace std;
int reversing(int num){
    int reversed_num=0;  
    while (abs(num)>0)
    {
        int rem = num%10;
        reversed_num += rem;
        reversed_num = reversed_num*10;
        num = num/10;
    }
    reversed_num/=10;
    return reversed_num;
    
}
int main(){
    int y = reversing(-234);
    cout<<y;
}