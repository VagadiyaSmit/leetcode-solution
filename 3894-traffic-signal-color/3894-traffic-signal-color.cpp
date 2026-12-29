class Solution {
public:
    string trafficSignal(int timer) {   //T.C = O(1) S.C = O(1)
        string s;
        if(timer == 0){
            s +="Green";
            return s;
        } 
        if(timer == 30){
            s += "Orange";
            return s;
        }
        if(timer > 30 && timer <= 90){
            s += "Red";
            return s;
        }
        s += "Invalid";
        return s;
    }
};