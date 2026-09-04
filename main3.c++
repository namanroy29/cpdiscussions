#include <iostream>
#include <vector>
using namespace std;
int main() {
    int size_array;
    cin>>size_array;
    int n= size_array-1;
    vector<int> directory;
    for (int j = 0; j < size_array; j++)
    {
        int val;
        cin>>val;
        directory.push_back(val);
    }
    for (int k = 0; k < size_array; k++)
    {
        cout<<directory[k]<<" ";
    }
    int largest = directory[0];
    for (int i = 0; i < n; i++) {
        if (directory[i] < directory[i + 1]) {
            largest = directory[i + 1];
        } else {
            largest = directory[i];
        }
    }

    cout << "Largest: " << largest << endl;
    
    return 0;

}