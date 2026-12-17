class Solution {
public:
    int minAddToMakeValid(string s) {
        int A =0,B = 0;
        for( auto ch : s ){
            if( ch == '(')
                A++;
            else 
                B++;
        }
        return abs(A-B);
    }
};