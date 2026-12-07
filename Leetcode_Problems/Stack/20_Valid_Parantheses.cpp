/*
Problem: 20. Valid Parentheses
Pattern: Stack
Difficulty: Easy

Time Complexity: O(n) - Each character is processed exactly once.
Space Complexity: O(n) - Stack stores opening brackets in the worst case.

Key Idea:
- Return false immediately if the string length is odd.
- Push every opening bracket onto the stack.
- For each closing bracket, check whether the stack is non-empty and its top matches the corresponding opening bracket.
- Return false for mismatched brackets or an empty stack when a closing bracket is encountered.
- Finally, check whether the stack is empty to ensure all brackets were matched.
*/


class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2!=0)
        {
            return false;
        }
        stack<char> st;
        for(char c:s)
        {
            if(c=='('||c=='{'||c=='[')
            {
                st.push(c);
            }
            else
            {
                if(c==')'&&(!st.empty()))
                {
                    if(st.top()=='(')
                    {
                        st.pop();
                    }
                    else
                    {
                        return false;
                    }
                }
                else if(c=='}'&&(!st.empty()))
                {
                    if(st.top()=='{'&&(!st.empty()))
                    {
                        st.pop();
                    }
                    else
                    {
                        return false;
                    }
                }
                else if(c==']'&&(!st.empty()))
                {
                    if(st.top()=='['&&(!st.empty()))
                    {
                        st.pop();
                    }
                    else
                    {
                        return false;
                    }
                }
                else
                {
                    return false;
                }
            }
        }
        return (st.empty());
    }
};