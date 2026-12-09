class Solution {
public:
    string reversePrefix(string word, char ch) {
        int c=0;
        int n=word.size();
        cout<<n;
        for(int i=0;i<word.size();i++){
            if(word[i]==ch){
                break;
            }
            c++;
        }
        if(c==n){
            return word;
        }
        string ans1=word.substr(0,c+1);
        reverse(ans1.begin(),ans1.end());
        string ans2=word.substr(c+1);
        return ans1+ans2;
    }
};