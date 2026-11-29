class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      unordered_map <char,int> um;
        int start=0;
        int maxi=0;
      for(int i=0;i<s.size();i++)
      {
        if(um.find(s[i])==um.end())
        {
            um[s[i]]=i;
            maxi=max(maxi,i-start+1);
        }

        else
        {
            if(um[s[i]]>=start)
            start=um[s[i]]+1;
            um[s[i]]=i;
            maxi=max(maxi,i-start+1);
        }

      }

    return maxi;

    }
};
