class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n = bills.size();
        double five = 0;
        double ten = 0;
        double twenty = 0;
        for(int i = 0; i < n; i++){
            //if ((i = 0) && (bills[i] == 10 || bills[i] == 20)) return false;

            if (bills[i] == 5) five += 1;
            else if (bills[i] == 10){
                if (five){
                    five -= 1;
                    ten += 1;
                }
                else return false;
            }
            else{
                if (ten && five){
                    ten -= 1;
                    five -= 1;
                }
                else if (five >= 3){
                    five -= 3;
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};