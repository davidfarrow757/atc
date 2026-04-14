
#include "atc.h"

Atc::Atc(QWidget *parent) : QWidget (parent)
{
    qInfo() << "loading names of audio files accessible fron application resource ";
    atc_intr.push_back("qrc:/audio/atc_seattle_10.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_11.mp3");
    atc_intr.push_back("qrc:/audio/atc_scattlc_12.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_13.mp3") ;
    atc_intr.push_back("qrc:/audio/atc_seattle_14.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_15.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_16_9-09_2500.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_17.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_18.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_19.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_20_10-56_1000.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_21_11-29_100above.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_22_11-33_300.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_23_11-37_minimum.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_24_11-45_100.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_25_11-49_50toRetard.mp3");
    atc_intr.push_back("qrc:/audio/atc_seattle_26_taxi.mp3");
    atc_iter = atc_intr.begin();
}
void Atc::start_timer(){
        int interval_seconds = 5;
        atc_tmr->setSingleShot(true);
        atc_tmr->setInterval(interval_seconds * 1000) ;
        atc_tmr->start();
        QObject::connect(atc_tmr, SIGNAL(timeout()), this, SLOT(next_instr()));
}

void Atc::next_instr(){


    // from qt docs
    QMediaPlayer *player2 = new QMediaPlayer;
    QAudioOutput *audioOutput2 = new QAudioOutput;
    player2->setAudioOutput(audioOutput2);

    string str_tmp = *atc_iter;

    qInfo() << "audio directory" << str_tmp;
    QString audio_f;
    audio_f.append(str_tmp);

    //orig player2-›setSource (QUrl::fromLocalFile(audio_f));
    //from stack over flow QUrl("qrc:/sounds/bgsound.mp3")

    player2->setSource(QUrl(audio_f));
    audioOutput2->setVolume(100);

    player2->play();

    //qInfo() << "after player ";
    // the player goes off and does it thing, and the timer is immediately set
    atc_iter++;
    // check end of vector
    // time is set off after the end of audio plus some time
        if (atc_iter != atc_intr.end()){ //iterating through atc audio to be used later
        int interval_seconds = 20000;
        // this interval is calculated based
        // in video (not really seconds, but
        //single one time
        atc_tmr->setSingleShot(true);
        atc_tmr->setInterval(interval_seconds);//single
        atc_tmr->start();
        }
        //else quit
}
