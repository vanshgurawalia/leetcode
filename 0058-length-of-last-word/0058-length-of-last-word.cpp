class Solution {
public:
    int lengthOfLastWord(string s) {
        int j = s.size()-1;
        int len = 0;
        
        while(true){
            if(s[j] == ' '){
                j--;
            }
            else{
                while(j>=0 && s[j] != ' '){
                    j--;
                    len++;
                }
                return len;
            }
        }
      //  return -1;
    }
};