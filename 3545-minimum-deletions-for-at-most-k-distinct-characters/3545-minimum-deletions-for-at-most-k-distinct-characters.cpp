class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> v(26 , 0);

        for(int i = 0; i< s.size(); i++){
            v[s[i]-'a']++;
        }

        sort(v.begin() , v.end());

        int ans = 0;

        for(int i = 0 ; i< 26-k ; i++){
            ans += v[i];
        }

        return ans;
    }
};