class Solution {
public:
    unordered_map<char,string> mp = {
        {'2',"abc"},
        {'3',"def"},
        {'4',"ghi"},
        {'5',"jkl"},
        {'6',"mno"},
        {'7',"pqrs"},
        {'8',"tuv"},
        {'9',"wxyz"}
    };
    vector<string> res;
    void Cp(string d,int ind,string curr){
        if(ind == d.size()){
            res.push_back(curr);
            return;
        }
        string let = mp[d[ind]];
        for(char c : let){
            Cp(d,ind+1,curr + c);
        }
    }
    vector<string> letterCombinations(string digits) {
        res.clear();
        Cp(digits,0,"");
        return res;
    }
};