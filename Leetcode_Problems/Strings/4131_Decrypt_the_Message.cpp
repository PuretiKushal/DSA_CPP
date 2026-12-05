/*
Problem: 4131. Decrypt the Message
Pattern: Strings / String Manipulation
Difficulty: Medium

Time Complexity: O(n)
- Each character in the message is processed a constant number of times.
- stoi and substring operations together take time proportional to the word length.

Space Complexity: O(n)
- Stores the decrypted words in the answer string.
- Uses a stringstream and temporary strings for processing.

Key Idea:
- Use stringstream to split the message into individual words.
- Find the '#' separator in each word.
- Extract the number after '#' and take it modulo 26 to get the shift.
- Decrypt each character by shifting it backward, wrapping around the alphabet using modulo 26.
- Append the decrypted word to the answer, separating words with spaces.
*/

class Solution {
public:
    string decryptMessage(string s) {
        int i,j,k;
        string w,ans;
        stringstream ss(s);
        while(ss>>w)
        {
            j=w.find('#');
            k=stoi(w.substr(j+1))%26;
            for(i=0;i<j;i++)
            {
                w[i]='a'+(w[i]-'a'-k+26)%26;
            }
            w=w.substr(0,j);
            if(ans!="")
            {
                ans+=" ";
            }
            ans+=w;
        }
        return ans;
    }
};