/*
Problem: 953. Verifying an Alien Dictionary
Pattern: Strings / Hashing / Lexicographical Comparison
Difficulty: Easy

Time Complexity: O(26 + N * L)
- Builds a character-to-rank mapping using the given order.
- Compares adjacent words character by character until a mismatch or the end of the shorter word.

Space Complexity: O(1)
- Hash map stores exactly 26 lowercase English characters.

Key Idea:
- Store the position of each character in the alien dictionary using an unordered_map.
- Compare every pair of adjacent words.
- At the first differing character, check whether their mapped positions follow the alien order.
- If all compared characters match, ensure the longer word does not appear before its shorter prefix.
- Return false if any pair violates the ordering; otherwise return true.
*/

class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int i,j,n,m;
        unordered_map<char,int> mp;
        for(i=0;i<26;i++)
        {
            mp[order[i]]=i;
        }
        for(i=0;i<words.size()-1;i++)
        {
            n=words[i].size();
            m=words[i+1].size();
            for(j=0;j<min(n,m);j++)
            {
                if(words[i][j]!=words[i+1][j])
                {
                    if(mp[words[i][j]]>mp[words[i+1][j]])
                    {
                        return false;
                    }
                    break;
                }
            }
            if(j==min(n,m)&&n>m)
            {
                return false;
            }
        }
        return true;
    }
};