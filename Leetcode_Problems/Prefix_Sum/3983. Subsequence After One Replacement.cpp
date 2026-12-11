/*
Problem: 3983. Subsequence After One Replacement
Pattern: Greedy + Prefix and Suffix Matching
Difficulty: Medium


Time Complexity: O(m + n)
Space Complexity: O(m)


Key Idea:
Use two arrays, pf and sf, to store the earliest and latest
positions where characters of s can be matched in t.

First, traverse from left to right and greedily match characters,
storing their positions in pf.

Then, traverse from right to left and store the matching positions
in sf.

Finally, try replacing each character of s. Check whether the
prefix before that character and the suffix after it can both be
matched in t while leaving at least one position for the replacement.

If such a position exists, return true; otherwise, return false.
*/

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i,j=0,l,r,m,n;
        m=s.size();
        n=t.size();
        vector<int> pf(m),sf(m);
        for(i=0;i<m;i++)
        {
            while(j<n&&s[i]!=t[j])
            {
                j++;
            }
            if(j==n)
            {
                pf[i]=n;
            }
            else
            {
                pf[i]=j;
                j++;
            }
        }
        if(pf[m-1]!=n)
        {
            return true;
        }
        j=n-1;
        for(i=m-1;i>=0;i--)
        {
            while(j>=0&&s[i]!=t[j])
            {
                j--;
            }
            if(j<0)
            {
                sf[i]=-1;
            }
            else
            {
                sf[i]=j;
                j--;
            }
        }
        for(i=0;i<m;i++)
        {
            if(i==0)
            {
                l=-1;
            }
            else
            {
                l=pf[i-1];
            }
            if(i==m-1)
            {
                r=n;
            }
            else
            {
                r=sf[i+1];
            }
            if(l!=n&&r!=-1&&l+1<r)
            {
                return true;
            }
        }
        return false;
    }
};