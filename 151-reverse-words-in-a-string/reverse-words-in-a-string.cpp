class Solution {
public:
    string reverseWords(string s) {
        string r="",re="";
        vector<string>l;
        for(int i=0;i<s.size();i++){
            if(s[i]!=' '){
                r+=s[i];
            }
            else{
                if(r!=""){
                l.push_back(r);
                r="";
                }
            }
        }
        if(r!=""){
            l.push_back(r);
        }
        r="";
        for(int i=l.size()-1;i>=0;i--){
            r+=l[i];
            if(i>0) r+=' ';
        }
        return r;
    }
};