class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      vector <int> alpha(128,-1);
        int start=0;
        int maxi=0;
      for(int i=0;i<s.size();i++)
      {
        
            if(alpha[s[i]]>=start)
            start=alpha[s[i]]+1;
            alpha[s[i]]=i;
            maxi=max(maxi,i-start+1);
        

      }

    return maxi;

    }
};
