class Solution {
public:
    vector<vector<string>> res;
    void Ppart(string s, int ind, vector<string> vec) {
        if (ind == s.length()) {
            res.push_back(vec);
            return;
        }
        string curr = "";
        for (int i = ind; i < s.length(); i++) {
            curr.push_back(s[i]);
            if (isPan(curr)) {
                vec.push_back(curr);
                Ppart(s,i + 1, vec);
                vec.pop_back();
            }
        }
    }
    bool isPan(string s) {
        int left = 0;
        int right = s.length() - 1;
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    vector<vector<string>> partition(string s) {
        res.clear();
        Ppart(s,0, {});
        return res;
    }
};

//the idea is check if the string is palindrome or not if it its for every iteration check for 2 states one is concate the next index letter or consider the next letter as a new string.