#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
double sum(vector<int>num1 , vector<int> num2){
    reverse(nums1.begin(), nums1.end());
    int length_1 = nums1.size();
    double digit_first=0;
    for (int i = 0; i < length_1; i++)
    {
        digit_first +=  nums1[i]*pow(10,length-1-i);
    }
    reverse(nums2.begin(), nums2.end());
    int length_2 = nums2.size();
    double digit_second=0;
    for (int i = 0; i < length_2; i++)
    {
        digit_second +=  nums2[i]*pow(10,length-1-i);
    }
    
    
    return 0;
}