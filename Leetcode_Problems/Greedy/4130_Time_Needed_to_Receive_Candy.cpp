/*
Problem: 4130. Time Needed to Receive Candy
Pattern: Greedy / Simulation
Difficulty: Medium

Time Complexity: O(numChildren / 8)
- Each iteration distributes candies to adults and children.
- The number of children decreases by at least 1 in each iteration.

Space Complexity: O(1)
- Uses only a constant number of variables.

Key Idea:
- Initialize the available adults and children.
- In each iteration, start by allocating 4 candies to adults and 8 to children.
- Adjust the allocation if either group has fewer people than required.
- Transfer the remaining allocation to the other group.
- Check whether the remaining children can be accommodated.
- Update the remaining counts and total distribution after each iteration.
*/

class Solution {
public:
    int timeNeededToReceiveCandy(int numAdults, int numChildren) {
        int a,c,ac,cc,t=0;
        a=numAdults;
        c=numChildren+1;
        while(c>0)
        {
            ac=4;
            cc=8;
            if(c<cc)
            {
                ac+=cc-c;
                cc=c;
            }
            if(a<ac)
            {
                cc+=ac-a;
                ac=a;
            }
            if(cc>=c)
            {
                return t;
            }
            a-=ac;
            c-=cc;
            t+=5;
        }
        return t;
    }
};