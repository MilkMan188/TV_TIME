#include "gui.h"
#include <QMouseEvent>
#include <QVBoxLayout>

Gui::Gui(QWidget *parent) : QWidget(parent), dragGifPath(":/Assets/tenna_t_pose.gif"){

    setWindowFlags(Qt::FramelessWindowHint | Qt::WindowStaysOnTopHint | Qt::Tool);
    setAttribute(Qt::WA_TranslucentBackground);

    gifLabel = new QLabel(this);
    gifLabel->setAttribute(Qt::WA_TranslucentBackground);
    gifLabel->setStyleSheet("background: transparent;");

    gifAnimation = new QMovie(":/Assets/tenna_dance.gif");
    gifLabel->setMovie(gifAnimation);
    gifAnimation->start();

    QVBoxLayout *layout = new QVBoxLayout();
    layout->addWidget(gifLabel);
    layout->setContentsMargins(0,0,0,0);
    setLayout(layout);
}

void Gui::mousePressEvent(QMouseEvent *event) {
    if (event->button() == Qt::LeftButton) {
        gifAnimation->stop();
        gifAnimation->setFileName(dragGifPath);
        gifAnimation->start();
    }
    QWidget::mousePressEvent(event);
}

void Gui::mouseReleaseEvent(QMouseEvent *event) {
    if (event->button() == Qt::LeftButton) {
        gifAnimation->stop();
        gifAnimation->setFileName(":/Assets/tenna_dance.gif");
        gifAnimation->start();
    }
    QWidget::mouseReleaseEvent(event);
}