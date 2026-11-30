class Solution {
public:
    bool isPalindrome(string s) {
        int si = 0;
        int e = s.length()-1;
        while(si<e){
            if(!isalnum(s[si])){
                si++;
            }
            else if(!isalnum(s[e])){
                e--;
            }
            else{
                if(tolower(s[si])!= tolower(s[e])){
                    return false;
                }
                si++;
                e--;
            }
        }
        return true;
    }
};
