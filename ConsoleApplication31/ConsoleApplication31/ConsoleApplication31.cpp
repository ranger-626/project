// ConsoleApplication31.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
#include<memory>
using namespace std;
class Media {

private:
    string title;
public:
    Media(string x) :title(x) {};
   friend ostream& operator<<(ostream& os,const Media& m);
    virtual void play() = 0;
    virtual ~Media() {};
    virtual void print(ostream& os) const = 0;
    string Gettitle() const {
        return title;
    }
    
};
ostream& operator<<(ostream& os, const Media& m) {
    m.print(os);
     return os;
}
    
class Song :public Media
{
    string artist;
    public:
        Song(string t, string a) :Media(t), artist(a) {

        }
        ~Song() {
        }
        void play() override{
            cout << "正在播放音乐" << Gettitle() << "-" << artist << endl;
        }
        void print(ostream& os) const override{

            os << Gettitle() << "-" << artist << endl;
        }
};
class Video :public Media
{
    int resolution;
public:
    Video(string t, int r) :Media(t), resolution(r){

    }
    ~Video() {

    }
    void play() override {
        cout << "正在播放视频" << Gettitle() << "，清晰度：" << resolution<<"p" << endl;
    }
    void print(ostream& os) const override{

        os << Gettitle() << "-" << resolution << endl;
    }
};

int main()
{
    vector<unique_ptr<Media>>a(3);
    a[0] = make_unique<Song>("七里香", "周杰伦");
    a[1] = make_unique<Video>("七里", 1080);
    a[2] = make_unique<Song>("七", "周");
    for (int i = 0; i < 3; i++) {
        cout << *a[i] << endl;
        a[i]->play();
        cout << endl;
    }
  
    return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
