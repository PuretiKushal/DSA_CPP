/*
Problem: 2295.Replace Elements in an Array
Pattern: Hash Map
Difficulty: Medium

Time Complexity: O(n + m) average
Space Complexity: O(n)

Key Idea:
Store each number's current index in an unordered_map.
For every operation, find the index of the number to be replaced,
update the array at that index, map the new number to the same index,
and erase the old number from the map.
*/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int i,a,b,c;
        for(i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
        for(i=0;i<operations.size();i++)
        {
            a=operations[i][0];
            b=operations[i][1];
            c=mp[a];
            nums[c]=b;
            mp[b]=c;
            mp.erase(a);
        }
        return nums;
    }
};