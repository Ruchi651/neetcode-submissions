class Solution {
public:
    bool isAlnum(char ch){
        if((ch>='a' && ch<='z') || 
           (ch>='A' && ch<='Z') || 
           (ch>='0' && ch<='9'))
           return true;
    
    return false;       
    }
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.length()- 1;

        while(l<r){
            while(l<r && !isAlnum(s[l])){
                l++;
            }

            while(l<r && !isAlnum(s[r])){
                r--;
            }

            if(tolower(s[l])!=tolower(s[r]))return false;

            l++;
            r--;
        }

        return true;
    }
};
