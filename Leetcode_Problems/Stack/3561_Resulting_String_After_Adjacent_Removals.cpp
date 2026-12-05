/*
Problem: 3561. Resulting String After Adjacent Removals
Pattern: Strings / Stack
Difficulty: Medium

Time Complexity: O(n)
- Each character is processed once.
- Stack operations take O(1) time.

Space Complexity: O(n)
- Uses a string as a stack to store the remaining characters.

Key Idea:
- Traverse the string and use another string as a stack.
- Compare the current character with the top of the stack.
- If their alphabetic distance is 1 or 25, they are adjacent characters (including the circular pair 'a' and 'z'), so remove the top character.
- Otherwise, push the current character onto the stack.
- The remaining stack forms the resulting string.
*/

class Solution {
public:
    string resultingString(string s) {
        int i,diff;
        string st;
        for(i=0;i<s.size();i++)
        {
            if(!st.empty())
            {
                diff=abs(st.back()-s[i]);
                if(diff==1||diff==25)
                {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(s[i]);
        }
        return st;
    }
};