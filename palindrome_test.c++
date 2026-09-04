class Solution {
public:
    bool isPalindrome(int inp) {
        bool result = true;
        if (inp < 0)
        {
            result = false;
        }
        else {
            string num = to_string(inp);
            int length = num.size(); 
            
            int left = 0;
            int right = length - 1;
            while (left < right)
            {
                if (num[left] != num[right])
                {
                    result = false;
                    break; 
                }
                left++;
                right--;
            }
        } 
        return result;   
    }
};