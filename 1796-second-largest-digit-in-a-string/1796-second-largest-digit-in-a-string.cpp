class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int>st;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                st.insert(s[i]-'0');
            }
        }
        int largest=-1;
        int second=-1;

        for(auto num:st){
            if(num>largest){
                second=largest;
                largest=num;
            }
            else if(num>second){
                second=num;
            }
        }
        return second;
    }
};