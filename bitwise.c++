#include <iostream>
using namespace std;
int binary_conversation(int binary){
    int number=0;
    int pow=1;
    while (binary>0)
    {
        int x = binary%2;
        binary = binary/2;
        number += x*pow;
        pow = pow*10;

       
    }
    return number;
    
}
int main(){
    int a =6,b=10;
    cout<<(6&10)<<endl;
    cout<<(6|10)<<endl;
    cout<<(6^10)<<endl;
    int pr=binary_conversation(6);
    int cr = binary_conversation(10);
    cout<<cr<<endl;
    cout<<pr;
    return 0;
}