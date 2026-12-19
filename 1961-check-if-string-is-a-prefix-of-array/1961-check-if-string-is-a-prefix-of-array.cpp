class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0 , j = 0;
        string temp = "";

        while(i < s.size() && j < words.size()){
            temp += s[i];
            if(temp == words[j]){
                // cout<<temp<<" ";
                temp = "";
                j++;
            }
            i++;
        }

        if(temp.empty() && i == s.size())return true;

        return false;
    }
};