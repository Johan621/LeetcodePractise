class Solution {
public:
    bool squareIsWhite(string coordinates) {
       int s = coordinates[0]-'a' + coordinates[1]-'0';
       return s%2 == 0; 
    }
};