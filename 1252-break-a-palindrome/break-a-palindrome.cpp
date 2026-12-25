class Solution {
public:
    string breakPalindrome(string palindrome) {
        if(palindrome.size()==1) return "";
        int check=0;
        int ind=palindrome.size();
        for(int i=0;i<palindrome.size();i++){
            if(palindrome[i]!='a'){
                ind=min(ind,i);
                
            }   
            else check++;
        }

        if(check>=palindrome.size()-1){
            palindrome[palindrome.size()-1]='b';
            return palindrome;
        }
        palindrome[ind]='a';


        return palindrome;

    }
};