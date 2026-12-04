/*
Problem: 3884. First Matching Character From Both Ends
Pattern: Strings / Two Pointers
Difficulty: Easy

Time Complexity: O(n)
- Traverses the string from the beginning.
- Compares each character with its corresponding character from the end.

Space Complexity: O(1)
- Uses only a constant number of variables.

Key Idea:
- Start traversing the string from index 0.
- Compare s[i] with s[n-i-1].
- Return the first index where both characters match.
- If no matching position is found, return -1.
*/

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n,i=0;
        n=s.size();
        while(i<n)
        {
            if(s[i]==s[n-i-1])
            {
                return i;            
            }
            i++;
        }
        return -1;
    }
};