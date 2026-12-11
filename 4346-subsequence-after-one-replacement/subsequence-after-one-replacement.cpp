class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.size()>t.size()){
            return false;
        }
        int count = 0;
        for(int i=0;i<t.size();i++){
            if(count==s.size()){
                return true;
            }
            if(t[i]==s[count]){
                count++;
            }
        }
        if(count==s.size()){
            return true;
        }
           bool replaceUsed = false;
        count = 0;
        for(int i=0;i<t.size();i++){
            if(count==s.size()){
                return true;
            }
            if(s[count]==t[i]){
                count++;
            }else if(replaceUsed==false&&s[count+1]==t[i+1]){
                replaceUsed = true;
                count++;              
            }
        }
        
        if(count==s.size()){
            return true;
        }
         
        return false;
    }
};