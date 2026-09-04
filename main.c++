#include <iostream>
using namespace std;
int main() {
    cout << "hello world\n"; 
    
    int dairy[4]={3,4,7,8};
    int n = sizeof(dairy)/ sizeof(dairy[0]);
    int target = 12;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (dairy[i]+dairy[j]==target)
            {
                cout<<i<<" "<<j<<endl;
                return 0;
            }
            
        }
        
    }
    
}
