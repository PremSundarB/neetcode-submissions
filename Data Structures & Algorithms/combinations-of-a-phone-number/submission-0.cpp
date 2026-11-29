class Solution {
public:

    void solve(int ind,string digits,unordered_map <int,vector <char>> &um,vector <string> & final_ans,string ans)
    {
        if(ind==digits.length())
        {
            final_ans.push_back(ans);
            return;
        }

        int val=digits[ind]-'0';
        for(int i=0;i<um[val].size();i++)
        {
            ans+=um[val][i];
            solve(ind+1,digits,um,final_ans,ans);
            ans.pop_back();
        }


    }

    vector<string> letterCombinations(string digits) {
        unordered_map <int,vector <char>> um;
        um[2]={'a','b','c'};
        um[3]={'d','e','f'};
        um[4]={'g','h','i'};
        um[5]={'j','k','l'};
        um[6]={'m','n','o'};
        um[7]={'p','q','r','s'};
        um[8]={'t','u','v'};
        um[9]={'w','x','y','z'};
        vector <string> final_ans;
        if(digits.size()==0)
        return final_ans;
        string ans="";
        solve(0,digits,um,final_ans,ans);

        return final_ans;

    }
};
