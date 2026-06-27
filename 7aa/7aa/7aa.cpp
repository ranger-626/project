#include <iostream>
#include <string>   // 使用 string 必须包含
using namespace std;

class Book {
private:
    string bookname;  // 改用 string
    int price;
    int number;

public:
    // 构造函数
    Book(string name, int p, int n) {
        bookname = name;
        price = p;
        number = n;
    }

    // 显示图书信息
    void display() {
        cout << bookname << " " << price << " " << number << endl;
    }

    // 借书
    void borrow() {
        number--;
        cout << number << endl;
    }

    // 还书
    void restore() {
        number++;
        cout << number << endl;
    }

    // 用于计算总价
    int getNumber() {
        return number;
    }
    int getPrice() {
        return price;
    }
};

int main() {
    string name;
    int p, n;

    // 输入书名、价格、数量
    cin >> name >> p >> n;
    Book book(name, p, n);

    // 先输出初始信息
    book.display();

    // 执行 5 次操作
    char op;
    for (int i = 0; i < 5; i++) {
        cin >> op;
        if (op == 'B') {
            book.borrow();
        }
        else if (op == 'R') {
            book.restore();
        }
        else if (op == 'C') {
            cout << book.getNumber() * book.getPrice() << endl;
        }
    }

    return 0;
}