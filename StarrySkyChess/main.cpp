#include "mainwindow.h"
#include<QWidget>
#include<QPushButton>
#include<QPalette>

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    QWidget window;
    window.setWindowTitle("欢迎再次来玩！");
    QPalette  palette;
    palette.setColor(QPalette::Background,Qt::white);
    palette.setColor(QPalette::Button,Qt::blue);
    window.setPalette(palette);
    QPushButton button("欢迎再次来玩！我爱C++!",&window);
    button.setGeometry(200,200,200,200);
    window.show();
    w.show();
    return a.exec();
}
