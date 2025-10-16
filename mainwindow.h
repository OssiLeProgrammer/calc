#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QLabel>
#include <stdio.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H

class SpecialButton : public QObject {
    Q_OBJECT
public:
    SpecialButton(QWidget *parent, const char* object_name, char value) :
        QObject(parent),
        object_name(object_name),
        value(value)
        {
        if (parent == nullptr) {
            qDebug( )<< "Not a valid parent!";
        }
        QPushButton* button = parent->findChild<QPushButton*>(object_name);
        if (object_name == nullptr) {
            qDebug() << "No name Pointer!";
        }
        if (button == nullptr) {
            qDebug() << "No Object has that name!";
        }
        this->otherButton = button;
        this->parent = parent;
        connect(otherButton, &QPushButton::clicked, this, &SpecialButton::updateMessage);
    }
    void setLabel(QLabel* label) {
        this->label = label;
    }
    void setSolutionLabel(QLabel* solutionLabel) {
        this->solutionLabel = solutionLabel;
    }
    SpecialButton& operator=(const SpecialButton& rhs) {
        if (this != &rhs) {
            parent = rhs.parent;
            otherButton = rhs.otherButton;
            value = rhs.value;
            connect(otherButton, &QPushButton::clicked, this, &SpecialButton::updateMessage);
        }
        return *this;
    }
    SpecialButton() {}
public slots:
    void updateMessage() {
        if (value != '=') {
            stream[k] = value;
            stream[k+1] = '\0';
            k++;
            label->setText(stream);
        } else if (value == '='){
            float solution = get_Solution(stream, k);
            sprintf(solution_stream, "%.2f", solution);
            solutionLabel->setText(solution_stream);
            stream[0] = '\0';
            k = 0;
        }
    }
private:
    static char stream[256];
    static int k;
    static char solution_stream[256];
    static QLabel* label;
    static QLabel* solutionLabel;
    QWidget* parent;
    const QString object_name;
    char value;
    QPushButton* otherButton;

    float getSTRINGNUM(const char* numberString, int size);
    float get_Solution(const char* expression, int size);
};
