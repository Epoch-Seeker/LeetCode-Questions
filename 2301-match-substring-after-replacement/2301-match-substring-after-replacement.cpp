class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for(auto p : mappings){
            mp[p[0]].insert(p[1]);
        }

        for(int start = 0; start + sub.size() <= s.size(); start++) {
            int j = 0;

            while(j < sub.size()) {
                // cout<<j<<" ";
                bool match = false;
                if(s[start + j] == sub[j]){
                    // cout<<s[i]<<" ";
                    match = true;
                }
                
                if(match == false && mp.count(sub[j])){
                    for(char t : mp[sub[j]]){
                        if(s[start + j] == t){
                            match = true;
                            break;
                        }
                    }
                }

                if(match){
                    j++;
                }
                else{
                    break;
                }
            }

            if(j == sub.size()) return true;
        }
        return false;
    }
};