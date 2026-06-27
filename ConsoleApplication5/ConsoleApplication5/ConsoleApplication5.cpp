#include <iostream>

// 使用enum class来定义一组强类型的状态
enum class PlayerState {
    Standing,
    Walking,
    Running,
    Jumping
};

// 一个函数，根据玩家状态打印信息
void printPlayerState(PlayerState state) {
    switch (state) {
    case PlayerState::Standing:
        std::cout << "玩家正站着。" << std::endl;
        break;
    case PlayerState::Walking:
        std::cout << "玩家在走路。" << std::endl;
        break;
    case PlayerState::Running:
        std::cout << "玩家在奔跑！" << std::endl;
        break;
    case PlayerState::Jumping:
        std::cout << "玩家跳了起来！" << std::endl;
        break;
    }
}

int main() {
    PlayerState currentState = PlayerState::Running;
    printPlayerState(currentState);

    currentState = PlayerState::Jumping;
    printPlayerState(currentState);

    return 0;
}