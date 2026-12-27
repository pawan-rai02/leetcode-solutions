class Solution {
public:
    string trafficSignal(int timer) {
        
        if (30 < timer && timer <= 90)   
            return "Red";

        if (timer == 30)
            return "Orange";
        
        if(timer == 0)
            return "Green";
        
        return
            "Invalid";
    }
};