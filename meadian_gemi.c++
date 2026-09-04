#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Return double so fractional medians aren't lost
double medians(vector<int> num1, vector<int> num2) {
    num1.insert(num1.end(), num2.begin(), num2.end());
    int length = num1.size();
    double median;
    
    sort(num1.begin(), num1.end());
    
    if (length % 2 == 0) {
        int a = length / 2;
        int b = a - 1;
        // Divide by 2.0 to force floating-point division
        median = (num1[a] + num1[b]) / 2.0; 
    } else {
        median = num1[length / 2];
    }
    
    return median;
}

int main() {
    vector<int> num1 = {1, 2, 4, 5};
    vector<int> num2 = {9, 8, 7, 6};
    
    double result = medians(num1, num2);
    cout << "Median: " << result << endl; // Output: 5.5
    
    return 0;
}