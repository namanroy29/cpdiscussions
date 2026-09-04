#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;
int main() {
    string a = "MCMXCIV";
    int number = 0;
    unordered_map<char, int> val = {
        {'I', 1}, {'V', 5}, {'X', 10},
        {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
    
    while (!a.empty())
    {
        int current_val = val[a[0]];
        int foreward_val = val[a[1]];
        int adding_val;
        if (foreward_val>current_val)
        {
            
            adding_val=foreward_val-current_val;
            a.erase(0,2);
        }
        else{
            adding_val=current_val;
            a.erase(0,1);
        }
        number +=adding_val;
    }
    cout << "Total Number: " << number << endl;
    return 0;
}