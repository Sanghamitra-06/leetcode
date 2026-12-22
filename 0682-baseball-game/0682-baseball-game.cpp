class Solution {
public:
    int calPoints(vector<string>& operations) {
        int point=-1;
        int sum=0;
        int n=operations.size();
        for(int i=0;i<n;i++){
            if(operations[i]=="+"){
                int score=std::stoi(operations[point])+std::stoi(operations[point- 1]);
                point++;
                operations[point] = std::to_string(score);
                sum+=score;
            }
            else if (operations[i]=="D") {
                int score=std::stoi(operations[point])*2;
                point++;
                operations[point]=std::to_string(score);
                sum+=score;
            } 
            else if(operations[i]=="C") {
                 sum-= std::stoi(operations[point]);
                point--;

            }
            else {
            point++;
                operations[point] = operations[i];
                sum+=std::stoi(operations[point]);
            }
        }
        return sum;
        
    }
};