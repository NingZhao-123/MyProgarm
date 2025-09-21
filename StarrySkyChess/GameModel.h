#ifndef GAMEMODEL_H
#define GAMEMODEL_H

#include <vector>

// 游戏类型，双人还是AI（目前固定让AI下黑子）
enum GameType
{
    MAN, // 双人模式
    AI   // 人机对弈模式
};

// 游戏状态
enum GameStatus
{
    PLAYING, // 游戏中
    WIN,     // 赢了
    DEAD     // 和棋
};

// 设置棋盘尺寸
const int BOARD_GRAD_SIZE = 15;

const int MARGIN = 35;       // 设置棋盘边缘空隙
const int CHESS_RADTUS = 20; // 设置棋子半径
const int MARK_SIZE = 6;     // 设置落子标记边长
const int BLOCK_SIZE = 45;   // 设置格子的大小
const int POS_OFFSET = BLOCK_SIZE * 0.4; // 20 鼠标点击的模糊距离上限

const int AI_THINK_TIME = 700;  // AI下棋思考时间

class GameModel
{
public:
    GameModel(){};
    ~GameModel();

public:
    // 存储当前游戏棋盘和棋子的情况
    std::vector<std::vector<int>> gameMapVec;

    // 存储各个点位的评分情况，作为AI下棋依据
    std::vector<std::vector<int>> scoreMapVec;

    // 标示下棋方，true:红棋方 false:AI绿棋方
    bool playerFlag;

    GameType gameType;  // 两种游戏模式:人机对弈，还是双人

    GameStatus gameStatus;  // 现在游戏状态




    void kaishiGame(GameType type);         // 开始游戏
    void calculator();                 // 计算器功能来算评分
    void actionByPerson(int row, int col); // 由人执行下棋
    void actionByAI(int &clickRow, int &clickCol); // 由机器执行下棋
    void updateGameMap(int row, int col);  // 每次落子后更新游戏棋盘
    bool ifWin(int row, int col);          // 判断游戏是否胜利
    bool draw();                     // 判断是否和棋

};

#endif // GAMEMODEL_H
