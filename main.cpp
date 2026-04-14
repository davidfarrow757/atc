#include "mainwindow.h"

#include <QApplication>
#include <QHBoxLayout>
#include <QPushButton>
#include <QLineEdit>
#include <QTimer>
//#include <MediaPlayer>
//#include <QAudioOutput>
#include "atc.h"


int main(int argc, char *argv[]){

    QApplication a(argc, argv);

    QWidget *window = new QWidget;
    QLineEdit *set_time_edit = new QLineEdit;
    QPushButton *set_time_button = new QPushButton("set altitude");
    QString qs = QString("lufthansa 490 heavy descend maintain 10000");
    set_time_edit->setPlaceholderText(qs) ;
    set_time_edit->setFixedWidth(400);
    QHBoxLayout *layout = new QHBoxLayout;
    layout->addWidget(set_time_edit);
    layout->addWidget(set_time_button);

    Atc *seattle_area_atcs = new Atc;
    seattle_area_atcs->start_timer();

    window->setLayout(layout) ;
    window->show();

return a.exec();
}

