#ifndef GUI_H
#define GUI_H

#include <QWidget>
#include <QLabel>
#include <QMovie>

class Gui : public QWidget {
    Q_OBJECT

    public:
         explicit Gui(QWidget *parent = nullptr);

    protected:
         void mousePressEvent(QMouseEvent *event) override;
         void mouseReleaseEvent(QMouseEvent *event) override;

    private:
         QLabel *gifLabel;
         QMovie *gifAnimation;
         QString dragGifPath;
};

#endif //GUI_H