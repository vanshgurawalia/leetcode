class Solution {
public:
    string reverseVowels(string s) {
        unordered_set<char> vowels = {
            'a', 'e', 'i', 'o', 'u',
            'A', 'E', 'I', 'O', 'U'
        };

        int start = 0 ;
        int end = s.size()-1;

        while(start<end){
            if(vowels.contains(s[start]) && vowels.contains(s[end])){
                char temp = s[start];
                s[start] = s[end];
                s[end] = temp;
                start++;
                end--;
            }
            else if(!vowels.contains(s[start])) start++;
            else end--;
        }
        return s;

    }
};