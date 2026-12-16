class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> pairs;
        vector<vector<string>> res;

        for(int i=0;i<strs.size();i++){
            vector<int> letterMap(26,0);

            for(char c: strs[i]){
                letterMap[c-'a']++;
            }

            string key;
            for(int lettercount:letterMap){
                key+=to_string(lettercount) + "#";
            }
            pairs[key].push_back(strs[i]);

        }

        for(auto& entry:pairs){
            res.push_back(move(entry.second));
        }

        return res;
    }
};
