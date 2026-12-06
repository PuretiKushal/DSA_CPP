/*
Problem: 4134. K-Step Array Simulation
Pattern: Array Simulation
Difficulty: Easy

Time Complexity: O(n * k)
- Each iteration processes all n elements.

Space Complexity: O(n)
- Uses an auxiliary array to store the updated values.

Key Idea:
- Create a separate array to store the changes in each iteration.
- If an element is greater than its left neighbor, increment it.
- If an element is less than or equal to its right neighbor, decrement it.
- Apply all changes simultaneously by copying updated into nums after each iteration.
*/

class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated(nums);
        int i,n;
        n=nums.size();
        while(k--)
        {
            for(i=0;i<n;i++)
            {
                if(i>0&&nums[i]>nums[i-1])
                {
                    updated[i]++;
                }
                if(i<n-1&&nums[i]<=nums[i+1])
                {
                    updated[i]--;
                }
            }
            nums=updated;
            
        }
        return nums;
    }
};