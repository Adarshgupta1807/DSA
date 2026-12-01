class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0;
        int ten=0;
        for(int bill:bills){
            switch(bill){
                case 5:
                    five++;
                    break;
                case 10:
                    if(five==0) return false;
                    else{
                        five--;
                        ten++;
                    } 
                    break;
                case 20:
                    if(five>0 && ten>0){
                        five--;
                        ten--;
                    }
                    else if(five>=3){
                        five=five-3;
                    }
                    else return false;
                    break;
            }
        }
        return true;
    }
};