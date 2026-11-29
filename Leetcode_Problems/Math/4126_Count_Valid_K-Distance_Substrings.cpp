/*
Problem: 4126. Count Valid K-Distance Substrings
Pattern: Maths / Combinatorics
Difficulty: Medium

Time Complexity: O(n)
- First loop multiplies by 26 exactly k times.
- Second loop multiplies by 25 exactly n-k times.

Space Complexity: O(1)
- Uses only a constant number of variables.

Key Idea:
- Each of the first k positions has 26 possible lowercase English letters.
- Each remaining position has 25 possible choices to maintain the required k-distance condition.
- Multiply the number of choices for all positions.
- Apply modulo 10^9 + 7 after every multiplication to prevent overflow.
*/

class Solution {
public:
    int countValidStrings(int n, int k) {
        int i;
        long long mod=1000000007,ans=1;
        for(i=0;i<k;i++)
        {
            ans=(ans*26)%mod;
        }
        for(i=0;i<n-k;i++)
        {
            ans=(ans*25)%mod;
        }
        return ans;
    }
};