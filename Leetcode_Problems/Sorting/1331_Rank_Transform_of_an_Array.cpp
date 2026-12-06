/*
Problem: 1331. Rank Transform of an Array
Pattern: Sorting + Coordinate Compression
Difficulty: Easy

Time Complexity: O(n log n)
- Creating the pair array takes O(n).
- Sorting the pairs takes O(n log n).
- Assigning ranks takes O(n).

Space Complexity: O(n)
- The pair vector stores each element along with its original index.

Key Idea:
- Store each element with its original index in a pair.
- Sort the pairs based on their values.
- Traverse the sorted pairs and increment the rank only when the current value differs from the previous value.
- Use the stored original index to place the rank in the correct position in the original array.
*/

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int i,count=0;
        vector<pair<int,int>> a;
        for(i=0;i<arr.size();i++)
        {
            a.push_back({arr[i],i});
        }
        sort(a.begin(),a.end());
        for(i=0;i<arr.size();i++)
        {
            if(i==0||a[i].first!=a[i-1].first)
            {
                count++;
            }
            arr[a[i].second]=count;
        }
        return arr;
    }
};