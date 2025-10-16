#include "mainwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    SpecialButton numbers[10];
    SpecialButton operands[2];
    SpecialButton finalOP[1];
    char base_name[] = "number ";
    char* operand_names[2];
    char op_val_plus[] = "operand_plus";
    char op_val_minus[] = "operand_minus";
    operand_names[0] = op_val_plus;
    operand_names[1] = op_val_minus;
    char op_val_symbols[2];
    op_val_symbols[0] = '+';
    op_val_symbols[1] = '-';
    char* final_names[1];
    char op_val_equals[] = "operand_equals";
    final_names[0] = op_val_equals;
    char final_symbol[1];
    final_symbol[0] = '=';
    for (int i = 0; i < 10; i++) {
        base_name[6] = (i+48);
        qDebug() << base_name;
        numbers[i] = SpecialButton(&w, base_name, i+48);
    }
    for (int i = 0; i < 2; i++) {
        operands[i] = SpecialButton(&w, operand_names[i], op_val_symbols[i]);
    }
    for (int i = 0; i <1; i++) {
        finalOP[i] = SpecialButton(&w, final_names[0], final_symbol[i]);
    }
    QLabel* label1 = w.findChild<QLabel*>("expression");
    QLabel* label2 = w.findChild<QLabel*>("solution");
    numbers[0].setLabel(label1);
    numbers[0].setSolutionLabel(label2);
    w.show();
    return a.exec();
}
