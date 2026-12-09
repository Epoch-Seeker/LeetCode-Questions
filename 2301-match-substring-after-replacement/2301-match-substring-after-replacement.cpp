class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for(auto p : mappings){
            mp[p[0]].insert(p[1]);
        }

        int i = 0 , j = 0 , prev = -1;

        while(i < s.size() && j < sub.size()){
            // cout<<j<<" ";
            bool match = false;
            if(s[i] == sub[j]){
                // cout<<s[i]<<" ";
                match = true;
            }
            
            if(match == false && mp.count(sub[j])){
                for(char t : mp[sub[j]]){
                    if(s[i] == t){
                        match = true;
                        break;
                    }
                }
            }
            
            if(match){
                if(j == 0)prev = i;
                j++;
            }
            else{
                if(prev != -1){
                    i = prev;
                    j = 0;
                    prev = -1;
                }
            }
            // cout<<j<<endl;
            i++;
        }

        if(j == sub.size())return true;
        return false;
    }
};