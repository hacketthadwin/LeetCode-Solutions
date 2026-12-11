class Solution {
public:

    bool canMakeSubsequence(string s, string t) {
        //i want to make s as subsequence of t, so t is longer string, now this is simple dp problem (but i just saw constraint and it made my day less enjoyable)
        //but i have one allowance that i can replace character at atmost one index, then what can i do
        //i can use two pointers to keep the count of characters
        // queue<int>q;
        // int i=0;
        // for(int j=0;j<t.size();)
        // {
        //     if(q.size()>1 && s[q.front()]==t[j])
        //     {
        //         q.pop();
        //         j++;
        //         continue;
        //     }
        //     else{
            
        //     if(s[i]==t[j])
        //     {
        //         i++;
        //         j++;
        //     }
        //     else
        //     {
        //         //this has two cases, what if that character is not there in whole t and all next characters of s is there...so this one character is exception here and i should increment both i and j
        //         //else i will just increment j
        //         //i will keep a stack of size one
        //         q.push(i);
        //         i++;
        //         j++;
        //     }

        //     }
            
        // }

        // if(q.size()<=1 && i==s.size())return true;
        // return false;

        // int n=s.size(),m=t.size();
        // int i=0,j=0;
        // //match prefix
        // while(i<n && j<m)
        // {
        //     if(s[i]==t[j])i++;
        //     j++;
        // }
        // if(i==n)return true;
        // int cnt=i;
        // //match suffix
        // i=n-1,j=m-1;
        // while(i>=cnt && j>=0)
        // {
        //     if(s[i]==t[j])i--;
        //     j--;
        // }
        // return i<cnt+1;
        
        queue<int>q;
        int i=0;

        for(int j=0;j<t.size();j++)
        {
            //update the state where replacement was already used
            if(!q.empty())
            {
                int x=q.front();
                q.pop();

                if(x<s.size() && s[x]==t[j])
                    x++;

                q.push(x);
            }

            //normal matching
            if(i<s.size() && s[i]==t[j])
            {
                i++;
            }
            else if(i<s.size())
            {
                //use our one replacement
                int x=i+1;

                if(q.empty() || x>q.front())
                {
                    while(!q.empty())q.pop();
                    q.push(x);
                }
            }

            //keep only the most advanced state
            if(!q.empty())
            {
                int x=q.front();
                q.pop();

                while(!q.empty())q.pop();
                q.push(x);
            }
        }

        return i==s.size() || (!q.empty() && q.front()==s.size());

    }
};
