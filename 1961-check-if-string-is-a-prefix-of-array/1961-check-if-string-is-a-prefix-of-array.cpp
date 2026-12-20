class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        
        for(int j = 0; j < words.size(); j++) {
        for(int k = 0; words[j][k] != '\0'; k++) {

            if(s[i] == '\0' || s[i] != words[j][k]) {
                return false;
            }

            i++;
        }

        if(s[i] == '\0') {
            return true;
        }
    }

    return false;
    }
};