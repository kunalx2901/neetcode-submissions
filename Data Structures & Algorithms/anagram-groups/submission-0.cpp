class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> mpp;
        // for sorting the string and adding it to the map.
        for(int i = 0; i<strs.size(); i++){
            string s = strs[i];
            sort(s.begin(), s.end());
            mpp[s].push_back(strs[i]);
        }
        // for adding it to the answer
        vector<vector<string>> answer(mpp.size());
        int index = 0;

        for(auto x: mpp){
            auto temp = x.second;
            for(auto x: temp){
                answer[index].push_back(x);
            }
            index++;
        }
        return answer;
    }
};
