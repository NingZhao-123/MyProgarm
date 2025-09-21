#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include"GameModel.h"
#include <QMainWindow>
#include<QPainter>


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void paintEvent(QPaintEvent *event);
    void initGame();
    void initAIGame();
    void mouseMoveEvent(QMouseEvent *event);
    void mouseReleaseEvent(QMouseEvent *event);
    void chessOneByPerson();

private:
    Ui::MainWindow *ui;
    GameModel *game;    // 游戏指针
        GameType game_type; // 用来存储游戏类型

        int clickPosRow,clickPosCol;
        bool selectPos=false;//判断是否移动到合适位置




private slots://槽函数
   void chessOneByAI();
};
#endif // MAINWINDOW_H

