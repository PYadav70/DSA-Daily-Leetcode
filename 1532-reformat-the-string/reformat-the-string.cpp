class Solution {
public:
    string reformat(string s) {
        int n = s.size();
        string letter = "";
        string digit = "";
        string ans = "";

        for(int i=0; i<n; i++){
            if(isalpha(s[i])){
                letter += s[i];
            }else{
                digit += s[i];
            }
        }
        int a = letter.size();
        int b = digit.size();
        if(abs(a-b)>1){
            return "";
        }
        if(b>a){
            swap(letter, digit);
        }
        for(int i=0; i<letter.size(); i++){
            ans += letter[i];

            if(i < digit.size()){
                ans += digit[i];
            }
        }
        return ans;
    }
};