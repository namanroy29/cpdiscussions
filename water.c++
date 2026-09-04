#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> lines = {1, 2, 4, 5, 8, 3};
    int l = 0;
    int r = lines.size() - 1;
    int max_area = 0;

    while (l < r) {
        int distance = r - l; 
        int smallest = fmin(lines[l], lines[r]);
        int current_area = smallest * distance;
        if (current_area>max_area)
        {
            max_area = current_area;
        }
        
        cout << "current Area is : " <<endl<< current_area << endl;

        l=l+1;
    }
    cout<<"max area is "<<max_area;
    /*cout<<"from here the for loop is being used which as time complexity of n2";
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
        int distance = j-i; 
        int smallest = fmin(lines[i], lines[j]);
        int current_area = smallest * distance;
        
        cout << "Area: " << current_area << endl;

        }
        
    }
    
  */
    return 0;
}