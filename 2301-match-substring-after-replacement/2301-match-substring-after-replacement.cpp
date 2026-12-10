class Solution {
public:
 bool rec(int indx, int start, string &s, string &sub, unordered_map<char,unordered_set<char>>&mp){
    if(indx==sub.size())
    {
        return true;
    }

    if(s[start+indx]==sub[indx])
    {
        return rec(indx+1,start,s,sub,mp);
    }
    else if(mp[sub[indx]].count(s[start+indx]))
    {
        return rec(indx+1,start,s,sub,mp);
    }

    return false;
 }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;

        for(int i=0;i<mappings.size();i++)
        {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        for(int i=0;i+sub.size()<=s.size();i++)
        {
            if(rec(0,i,s,sub,mp))
            {
                return true;
            }
        }

        return false;
    }
};