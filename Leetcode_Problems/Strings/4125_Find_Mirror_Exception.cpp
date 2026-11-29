/*
Problem: Find Mirror Exception
Pattern: Hashing / String Manipulation
Difficulty: Easy

Time Complexity: O(n * d)
- Builds a frequency map of all array elements in O(n) average time.
- Reverses the digits of each number, taking O(d) time per number, where d is the number of digits.

Space Complexity: O(n + d)
- Hash map stores the array elements and their frequencies.
- String is used temporarily to reverse each number.

Key Idea:
- Store the frequency of every element in an unordered_map.
- Traverse the array and convert each number into a string.
- Reverse the string and convert it back into an integer.
- Check whether the reversed number exists in the map.
- Return the original number if its reversed form is absent.
- If no such number exists, return -1.
*/

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n,num,i;
        string s;
        n=nums.size();
        unordered_map<int,int> mp;
        for(i=0;i<n;i++)
        {
            mp[nums[i]]++;
        }
        for(i=0;i<n;i++)
        {
            num=nums[i];
            s=to_string(num);
            reverse(s.begin(),s.end());
            num=stoi(s);
            if(mp[num]==0)
            {
                return nums[i];
            }
        }
        return -1;
    }
};