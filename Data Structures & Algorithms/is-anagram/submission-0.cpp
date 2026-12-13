class Solution {
public:
    bool isAnagram(string s, string t) {
      if(s.length()!= t.length()){
        return false ;
      }  else {
        vector<int> arrayS(26,0);
        vector<int> arrayT(26,0);

        for(int i=0;i<s.length();i++){
            int letterA = int(s[i])%97;
            int letterB = int(t[i])%97;

            arrayS[letterA]++;
            arrayT[letterB]++;
        }
        for(int i=0;i<26;i++){
            if(arrayS[i] != arrayT[i]){
                return false;
                break;
            }
        }
        return true;

      }
    }
};
