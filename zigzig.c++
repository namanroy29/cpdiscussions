// #include <iostream>
// #include <string>
// using namespace std;

// int main(){
//     int a = 1874257;
//     if (a>=0){
//         string num = to_string(a);
//         int length = num.length()-1;
//         if (a=!0 && a%10==0)
//         {
//             num = num.erase(length);
//         }
//         cout<<"this is the original number : "<<num<<endl;
//         int i=0;
//         while (i<=length/2)
//         {
//             swap(num[i],num[length-i]);
//             i++;
//         }
//         cout<<"this is the reversed one : "<<num<<endl;
//     }
//     if (a<0)
//     {
//         string num = to_string(a);
//         int length = num.length()-1;
        
//         cout<<"this is the original number : "<<num<<endl;
//         int j=0;
//         if (a%10==0)
//         {
//             num = num.erase(length);
//         }
//         while (j<=length/2)
//         {
//             swap(num[j+1],num[length-j]);
//             j++;
            
//         }

        
//         cout<<"this is the reversed number : "<<num<<endl;
//     }
    
//     return 0;
// }

# include <iostream>
using namespace std;
int main(){
    int num = 12345;
    int r = 0;
    int num1 = 0;
    while (num>0){
        r=num%10;
        num1+=r*10
    ;
        num/=10;
    }
    cout<<num1<<endl;
    return 0;
}