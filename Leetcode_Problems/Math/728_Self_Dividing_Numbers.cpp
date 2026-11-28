/*
Problem: 728. Self Dividing Numbers
Pattern: Maths / Digit Manipulation
Difficulty: Easy

Time Complexity: O((right - left + 1) * log(right))
- Iterates through every number in the given range.
- For each number, extracts and checks its digits individually.

Space Complexity: O(1) Auxiliary Space
- Uses only a constant number of variables.
- Output vector is excluded.

Key Idea:
- Use a separate solve() function to check whether a number is self-dividing.
- Extract each digit using modulo 10.
- If a digit is zero or the original number is not divisible by that digit, return false.
- Remove the last digit using integer division by 10.
- If all digits satisfy the condition, return true.
- Add only self-dividing numbers to the result vector.
*/

class Solution {
public:
    bool solve(int l)
    {
        int n,num;
        num=l;
        while(num>0)
        {
            n=num%10;
            if(n==0||l%n!=0)
            {
                return false;
            }
            num/=10;
        }
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        int i;
        vector<int> ans;
        for(i=left;i<=right;i++)
        {
            if(solve(i))
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};