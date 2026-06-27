// ConsoleApplication10.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <iostream>
#include <conio.h>  // 包含 _getch() 函数的头文件
#include <windows.h> // 包含 system("cls") 函数的头文件

// 辅助函数，用来将'r', 's', 'p'转换成完整的单词，方便输出
std::string moveToString(char move) {
    if (move == 'r') return "石头 (Rock)";
    if (move == 's') return "剪刀 (Scissors)";
    if (move == 'p') return "布 (Paper)";
    return "未知";
}

int main() {
    char player1_move, player2_move;

    while (true) {
        std::cout << "--- 石头剪刀布双人对战 ---" << std::endl;
        std::cout << "规则: 'r' for Rock, 's' for Scissors, 'p' for Paper. 按 'q' 退出游戏。" << std::endl << std::endl;

        // --- 玩家1输入 ---
        std::cout << "玩家1, 请输入你的选择 (输入不会显示): ";
        player1_move = _getch();

        // 输入验证
        while (player1_move != 'r' && player1_move != 's' && player1_move != 'p' && player1_move != 'q') {
            std::cout << "\n输入无效! 请重新输入: ";
            player1_move = _getch();
        }

        if (player1_move == 'q') {
            break; // 退出游戏
        }
        std::cout << "*" << std::endl; // 给出反馈，表示已输入

        // 清空屏幕，隐藏玩家1的输入痕迹
        Sleep(500); // 短暂延迟，增加游戏感
        system("cls");

        // --- 玩家2输入 ---
        std::cout << "--- 石头剪刀布双人对战 ---" << std::endl;
        std::cout << "规则: 'r' for Rock, 's' for Scissors, 'p' for Paper. 按 'q' 退出游戏。" << std::endl << std::endl;
        std::cout << "玩家2, 请输入你的选择 (输入不会显示): ";
        player2_move = _getch();

        // 输入验证
        while (player2_move != 'r' && player2_move != 's' && player2_move != 'p' && player2_move != 'q') {
            std::cout << "\n输入无效! 请重新输入: ";
            player2_move = _getch();
        }

        if (player2_move == 'q') {
            break; // 退出游戏
        }
        std::cout << "*" << std::endl;

        Sleep(500);
        system("cls");

        // --- 公布结果 ---
        std::cout << "--- 结果公布 ---" << std::endl;
        std::cout << "玩家1 出的是: " << moveToString(player1_move) << std::endl;
        std::cout << "玩家2 出的是: " << moveToString(player2_move) << std::endl << std::endl;

        // --- 胜负判断 ---
        if (player1_move == player2_move) {
            std::cout << "结果: 平局!" << std::endl;
        }
        else if ((player1_move == 'r' && player2_move == 's') ||
            (player1_move == 's' && player2_move == 'p') ||
            (player1_move == 'p' && player2_move == 'r')) {
            std::cout << "结果: 恭喜玩家1获胜!" << std::endl;
        }
        else {
            std::cout << "结果: 恭喜玩家2获胜!" << std::endl;
        }

        std::cout << "\n按任意键开始下一轮..." << std::endl;
        _getch(); // 等待玩家按键继续
        system("cls"); // 清屏准备下一轮
    }

    std::cout << "游戏结束。" << std::endl;

    return 0;
}