class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        int j=0;
        while(i<s.length() && j<words.size()){
            for(int k=0;k<words[j].length();k++){
                if(s[i]!=words[j][k]){
                    return false;
                }
                else{
                    i++;
                }
            }
            j++;
        }
        return i==s.length();
    }
};