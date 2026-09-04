#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
list<int> sum(list<int>nums1 , list<int> nums2){
    reverse(nums1.begin(), nums1.end());
    int length_1 = nums1.size();
    double digit_first=0;
    for (int i = 0; i < length_1; i++)
    {
        digit_first +=  nums1[i]*pow(10,length_1-1-i);
    }
    reverse(nums2.begin(), nums2.end());
    int length_2 = nums2.size();
    double digit_second=0;
    for (int i = 0; i < length_2; i++)
    {
        digit_second +=  nums2[i]*pow(10,length_2-1-i);
    }
    double total_sum = digit_first+digit_second;
    int a = total_sum/100;
    int b = total_sum - (a*100);
    b = b/10;
    int c = total_sum - (a*100);
    c = c - (b*10);
    list<int> fin = {c,b,a};
    
    return fin;
}
int main(){
    list<int> first={1,2,0};
    list<int> second={1,2,4};
    list<int> fine= sum(first,second);
    for (int i = 0; i < 3; i++)
    {
        cout<<fine[i];
    }
    
}