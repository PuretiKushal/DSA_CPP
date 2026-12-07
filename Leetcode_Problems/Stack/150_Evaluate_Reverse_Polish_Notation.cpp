/*
Problem: 150. Evaluate Reverse Polish Notation
Pattern: Stack
Difficulty: Medium

Time Complexity: O(n) - Each token is processed exactly once.
Space Complexity: O(n) - Stack stores operands in the worst case.

Key Idea:
- Traverse the tokens from left to right.
- If the current token is an operand, convert it to an integer using stoi() and push it onto the stack.
- If the current token is an operator, pop the top two operands from the stack.
- Perform the operation in the correct order:
  - Addition: a + b
  - Subtraction: a - b
  - Multiplication: a * b
  - Division: a / b
- Push the result back onto the stack.
- After processing all tokens, the remaining stack element is the final answer.
*/

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int i,val;
        stack<int> st;
        for(i=0;i<tokens.size();i++)
        {
            if(tokens[i]=="+"||tokens[i]=="-"||tokens[i]=="*"||tokens[i]=="/")
            {
                if(tokens[i]=="+")
                {
                    val=st.top();
                    st.pop();
                    val+=st.top();
                    st.pop();
                    st.push(val);
                }
                if(tokens[i]=="*")
                {
                    val=st.top();
                    st.pop();
                    val*=st.top();
                    st.pop();
                    st.push(val);
                }
                if(tokens[i]=="-")
                {
                    val=st.top();
                    st.pop();
                    val=st.top()-val;
                    st.pop();
                    st.push(val);
                }
                if(tokens[i]=="/")
                {
                    val=st.top();
                    st.pop();
                    val=st.top()/val;
                    st.pop();
                    st.push(val);
                }
            }
            else
            {
                st.push(stoi(tokens[i]));
            }
        } 
        val=st.top();
        return val;
    }
};