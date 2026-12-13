class Solution {
public:
    bool containsDuplicate(vector<int>& nums) 
    {
        unordered_map<int,int> freq ;

        for ( auto x : nums ) freq[x]++ ;

        for ( auto p : freq )
        {
            if ( p.second > 1 ) return !false ;
        }
        return !true ;
    }
};