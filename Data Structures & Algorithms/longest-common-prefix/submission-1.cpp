class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string left = strs[0];
        string ans = "";
        int index = 0;
        for(int word = 0; word<left.size(); word++){
            for(int right = 0; right<strs.size(); right++){
                if(word >= strs[right].size()){
                    return ans;
                }
                if(left[word] != strs[right][word]){
                    return ans;
                }
            }
            ans += left[word];
        }
        return ans;
    }
};