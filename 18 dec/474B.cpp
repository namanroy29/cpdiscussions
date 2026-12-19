#include <iostream>
using namespace std;
int main(){
    vector<int> piles;
    vector<int> inpt;
    int n;
    cin>>n;
    for(int i =0;i<n;i++) cin>>piles[i];
    int m;
    cin>>m;
    for(int i =0;i<m;i++) cin>>inpt[i];
    int cul=0;
    for(int i =0;i<n;i++){
        cul+=piles[i];
        piles[i]=cul;
    }
    int low =0;
    int high = n;
    int mid =0;
    for(int i =0;i<n;i++){
        while(low<high){
            mid = low + (high-low)/2;
            if(inpt[i]>piles[mid])  low = mid+1;
            if(inpt[i]==piles[mid]){
                low = mid +1;
                break;
            }
            else high = mid;
        }
        cout<<low<<endl;

    }







    return 0;
}