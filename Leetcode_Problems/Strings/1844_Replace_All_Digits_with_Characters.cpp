/*
Problem: 1844. Replace All Digits with Characters
Pattern: String Manipulation
Difficulty: Easy

Time Complexity: O(n)
Space Complexity: O(1)

Key Idea:
Traverse the string at odd indices. Replace each digit with the character obtained by adding its numeric value to the previous character's ASCII value.
*/

class Solution {
public:
    string replaceDigits(string s) {
        int n,i;
        n=s.size();
        for(i=1;i<n;i=i+2)
        {
            s[i]=s[i-1]+(s[i]-'0');
        }
        return s;
    }
};