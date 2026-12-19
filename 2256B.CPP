#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int len;
        cin>>len;
        string a;
        cin>>a;
        bool a;
        for(int i =0;i<len;i++){
            if(a[i]!='?'){
                cout<<pow(2,len/2)<<endl;
                a=false;
                break;
            }
            else{
                a = true;
            }
        }
        if(a){
            cout <<pow(2,(len/2)+1)<<endl;
        }
    }
    return 0;
}