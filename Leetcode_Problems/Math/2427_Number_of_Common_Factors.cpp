/*
Problem: 2427. Number of Common Factors
Pattern: Maths / Brute Force
Difficulty: Easy

Time Complexity: O(min(a, b))
- Iterates from 2 to the smaller of the two numbers.
- Checks whether each number divides both a and b.

Space Complexity: O(1)
- Uses only a constant number of variables.

Key Idea:
- Initialize count to 1 because 1 is always a common factor.
- Iterate through all possible factors from 2 to min(a, b).
- If a number divides both a and b, increment the count.
- Return the total number of common factors.
*/

class Solution {
public:
    int commonFactors(int a, int b) {
        int i,count=1;
        for(i=2;i<=min(a,b);i++)
        {
            if(a%i==0&&b%i==0)
            {
                count++;
            }
        }
        return count;
    }
};