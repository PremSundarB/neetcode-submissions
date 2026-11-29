class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map <vector <int>,vector <string>> um;
        
        for(auto str:strs)
        {
            vector <int> ans(26,0);
            for(char c:str)
            {
                ans[c-'a']++;
            }
            
            um[ans].push_back(str);
        }
        vector <vector<string>> final;
        for(auto [k,v]:um)
        {
            final.push_back(v);
        }
        
        
        return final;
        
    }
};