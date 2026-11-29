class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector <int> ans;
        unordered_map <char,int> us;
        for(int i=0;i<s.size();i++)
        {
                us[s[i]]=i;
        }

        int start=0;
        int i=0;
        while(i<s.size())
        {
                int val=us[s[i]];
                start=i+1;
                while(start<val)
                {
                    if(us[s[start]]>val)
                    {
                        val=us[s[start]];
                    }
                    else
                    {
                        start++;
                    }
                }

                ans.push_back(val-i+1);
                i=val+1;
        }

        return ans;

    }
};
