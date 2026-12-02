class Solution {
public:
    int minTimeToType(string word) {
        int t=0;
        char a='a';
        for(int i=0; i<word.length(); i++){
            int ch=abs(a-word[i]);
            t+=min(ch,26-ch)+1;
            a=word[i];
        }
        return t;
    }
};