class Solution {
public:
    string winningPlayer(int x, int y) {
        int i=0;
        while(x>=0 &&  y>=0){
            x--;
            y -= 4;
            i++;
        }
        if(i%2==0){
            return "Alice";
        }
        return "Bob";
    }
};