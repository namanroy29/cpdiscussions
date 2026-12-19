// this is with binary implementation 

#include <bits/stdc++.h>
#include <vector>
using namespace std;

vector<int> p;
int n,l;

book checkrad(d){
    if(p[0]-d>0) return false ;
    if(p[n-1]+d<l) return false;
    for(int i =0 ; i<n-1;i++){
        if(p[i+1]-p[i]<2*d) return false;
    }
    else true;
}
int main(){
    cin>>n>>l;
    p.resize(n);
    for(auto &x : p) cin>>x;
    sort(p.begin(),p.end());

    double lo,hi=l;




}


// this is acually very interesting how binary serach integrated here .... I
// i was really very very amazed to see this 
