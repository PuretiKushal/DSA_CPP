/*
Problem: 976. Largest Perimeter Triangle
Pattern: Sorting / Greedy
Difficulty: Easy

Time Complexity: O(n log n)
- Sorts the array in descending order.
- Traverses the array to check consecutive groups of three elements.

Space Complexity: O(1) Auxiliary Space
- Uses only a constant number of extra variables, excluding sorting implementation details.

Key Idea:
- Sort the array in descending order.
- Traverse the array and consider three consecutive elements as potential triangle sides.
- For a valid triangle, the sum of the two smaller sides must be greater than the largest side.
- Since the array is sorted, the first valid triplet gives the maximum possible perimeter.
- Return its perimeter, or 0 if no valid triangle can be formed.
*/

class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        int n,i;
        n=nums.size();
        sort(nums.begin(),nums.end(),greater<int>());
        for(i=0;i<n-2;i++)
        {
            if(nums[i]<nums[i+1]+nums[i+2])
            {
                return nums[i]+nums[i+1]+nums[i+2];
            }
        }
        return 0;
    }
};