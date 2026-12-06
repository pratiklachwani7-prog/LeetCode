class Solution {
public:
    string resultingString(string s) 
    {
        string st = "" ;
        
        for ( auto& c : s )
        {
            if ( st.empty() ) st.push_back(c) ;
            else 
            {
                if ( (st.back() - 'a' + 1) % 26 == c-'a' || (c - 'a' + 1) % 26 == st.back() - 'a') st.pop_back() ;
                else st.push_back(c) ;
            }
        }
        return st ;
    }
};