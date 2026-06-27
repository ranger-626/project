#include<iostream>
#include<string>

using namespace std;

class Score {
public:
    void setScore(double a) {
        score = a;
    }
    char judge() {
        if (score >= 90)
            return 'A';
        else if (score >= 80)
            return 'B';
            else
                return 'C';
    }
    double getScore() {
        return score;
    }
private:
    double score;

};
int main() {
    Score anyScore;
    double score1;

    cout << "将为您评级，请输入分数:\t";
    cin >> score1;

    anyScore.setScore(score1);

    char grade = anyScore.judge();

    cout << "等级为：" << grade << endl;


    return 0;


}