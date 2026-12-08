#include <string>

using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0, j = n - 1;
        for(; i < j; i++, j--){
            if (s[i] == s[j]){
                return i;
            }
        }

        if ( i == j) return i;
        return -1;
    }
};
