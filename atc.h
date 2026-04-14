#ifndef ATC_H
#define ATC_H
#include <string>
#include <QDir>
#include <QDebug>
#include <QWidget>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QTimer>


using namespace std;

class Atc : public QWidget
{
    Q_OBJECT
public:
    Atc(QWidget *parent = nullptr);
    // void setup_audio(QMediaPlayer *plyr, QAudioOutput *audio_o);
    void start_timer();
    // to do
    //signals:
    //void instruction_given();
public slots:
    //void reset(); to do
    void next_instr();
private:
    QString qcur_dir; // if you want to store the current directory
    QString qhome_dir;
    vector<string> atc_intr;
    vector<string>::iterator atc_iter;
    QTimer *atc_tmr = new QTimer;
};
#endif //ATC_H
