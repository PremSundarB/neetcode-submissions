class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector <int> val(26);
        if(s2.size()<s1.size())
        return false;
        for(char c:s1)
        {
            val[c-'a']++;
        }

        int l=0;
        int r=s1.size()-1;
        while(l<=(s2.size()-s1.size()))
        {
            vector <int> s2_check(26);
            for(int i=l;i<=l+r;i++)
            {
                s2_check[s2[i]-'a']++;
            }
            if(s2_check==val)
            {
                return true;
            }
            cout<<l<<endl;
            l++;
        }

        return false;


    }
};
