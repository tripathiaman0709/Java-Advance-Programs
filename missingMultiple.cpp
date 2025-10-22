class Solution {
public:
    int missingMultiple(vector<int>& v, int k) {
        unordered_set<int>find;
        for(auto it:v){
            find.insert(it);
        }

        for(int i=1;i<=101;i++){
            int mul=k*i;
            if(find.count(mul)==0){
                return mul;
            }
        }
        return -1;
    }
};
