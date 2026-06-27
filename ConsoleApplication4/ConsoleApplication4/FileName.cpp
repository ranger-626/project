#include<iostream>
#include<string>

using namespace std;

class Score {
public:
    void setScore(double a) {
        score = a;
    }
    void judge() {
        if (score >= 90)
            cout << "gradeA" << endl;
        else if (score >= 80)
            cout << "gradeB" << endl;
        else cout << "gradeC" << endl;
    }
    double getScore() {
        return score;
    }
private:
    double score;

      
        

        
                        
        
    
};
int main() {
    Score anyScore;
    double score;

    cout << "将为您评级，请输入分数:" << endl;
    cin >> score;

    anyScore.setScore(score);

    anyScore.judge();

    cout << "分数为" << anyScore.getScore() << endl;

    return 0;


}