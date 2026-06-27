#include <iostream>
using namespace std;

// Node 结构体 (用 "普通版" 构造函数)
struct Node {
    char ch;
    Node* next;

    Node(char c) {
        ch = c;
        next = nullptr;
    }
};

/**
 * 打印链表 (这个不变)
 */
void printList(Node* head) {
    
    Node* curr = head;
    while (curr != nullptr) {
        cout << curr->ch ;
        curr = curr->next;
    }
    
}

/**
 * 释放链表内存 (好习惯，不然会内存泄漏)
 * 每次处理完一组，我们就把它删掉
 */
void deleteList(Node*& head) {
    Node* curr = head;
    while (curr != nullptr) {
        Node* tempDelete = curr;
        curr = curr->next;
        delete tempDelete;
    }
    head = nullptr; // 别忘了把头也设成空
}


/**
 * 创建链表 (头插法 - 反序)
 * * --- 重点！ ---
 * 它现在返回一个 bool (true / false)
 *
 * true = 我成功读到了一行！
 * false = 我连一个字符都没读到，直接遇到了 Ctrl+Z (EOF)，
 * 该结束程序了。
 */
bool createReversed_OneLine(Node*& head) {

    char c;
    c = cin.get(); // 读第一个字符

    // --- 外层门卫 (检查 Ctrl+Z) ---
    // cin.get() 读到 EOF 时，会返回一个特殊值 EOF
    if (c == EOF) {
        return false; // 读到了 Ctrl+Z，告诉 main 结束吧
    }

    head = nullptr; // 保险起见，设成空

    // --- 内层门卫 (检查 '\n') ---
    // 只要读到的不是回车，也不是 EOF (防止万一)
    while (c != '\n' && c != EOF) {

        // "头插法" (反序)
        Node* newNode = new Node(c);
        newNode->next = head;
        head = newNode;

        // 读下一个，准备内层循环
        c = cin.get();
    }

    // 读到了 '\n' (或者 EOF)
    return true; // 成功读完了一行，告诉 main
}


int main() {
    

    Node* head = nullptr; // 准备好 head 指针

    // --- 重点！---
    // 这就是 "多组输入" 的循环！
    // 只要 createReversed_OneLine 函数返回 true
    // (意思是 "我成功读到了一行")
    // 循环就继续！
    while (createReversed_OneLine(head)) {

        // 成功读到了一行 (head 里已经装满了反序的链表)
        printList(head); // 把它打印出来

        deleteList(head); // 打印完就删掉，为下一行做准备
        cout << endl;
    }

    

    return 0;
}
