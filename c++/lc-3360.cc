
class Solution {
public:
    bool win(int n, int next){
        return n >= next && !(win(n-next, next-1));
    }
    bool canAliceWin(int n) {
        return win(n, 10);
    }
};
