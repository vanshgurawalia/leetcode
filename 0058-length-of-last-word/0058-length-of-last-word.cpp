class Solution {
public:
    int lengthOfLastWord(string s) {
        int j = s.size()-1;
        int i = s.size()-1;
        int len = 0;
        
        while(j>=0){
            if(s[j] == ' '){
                j--;
                i--;
            }
            else{
                while(j>=0 && s[j] != ' '){
                    j--;
                    len++;
                }
                return len;
                break;
            }
        }
        return -1;
    }
};