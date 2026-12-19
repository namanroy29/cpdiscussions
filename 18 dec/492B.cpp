// this was without binary 

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
    int n,l;
    cin>>n>>l;
    vector<double> position;
    for(int i=0;i<n;i++) cin>>position[i];

    sort(position.begin(), position.end());
    double diff =0;
    for(int j=0;j<n-1;j++){
        diff = max(diff,position[i+1]-position[i]);
    }
    diff = max(position[0],diff,l-position[i]);
    cout<<diff<<endl;


}
