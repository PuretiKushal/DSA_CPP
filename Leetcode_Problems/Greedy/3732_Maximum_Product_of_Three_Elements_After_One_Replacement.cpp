/*
Problem: 3732. Maximum Product of Three Elements After One Replacement
Pattern: Greedy + Array
Difficulty: Medium

Time Complexity: O(n)
Space Complexity: O(1)

Key Idea:
Traverse the array and find the two largest absolute values.

Maintain a and b to store the largest and second-largest
absolute values respectively.

Since exactly one element can be replaced with any integer
between -100000 and 100000, choose the replacement value
with the appropriate sign to maximize the product.

The maximum possible product is obtained by multiplying
the two largest absolute values with 100000.
*/

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int i,x;
        long long a=0,b=0;
        for(i=0;i<nums.size();i++)
        {
            x=abs(nums[i]);
            if(x>a)
            {
                b=a;
                a=x;
            }
            else if(x>b)
            {
                b=x;
            }
        }
        return a*b*100000LL;
    }
};