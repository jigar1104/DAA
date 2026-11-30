class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int score = 0;
        int counter = 0;

        for(const string& e : events){
            if(counter == 10){
                break;
            }
            if(e == "W"){
                counter++;
            }
            else if(e == "WD" || e == "NB"){
                score += 1;
            }
            else if(isdigit(e[0])){
                score += (e[0] - '0');
            }
        }
        return {score,counter};
    }
};