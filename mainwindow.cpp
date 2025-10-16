#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QPushButton>
#include <cmath>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


char SpecialButton::stream[256];  // Define the static char array
int SpecialButton::k = 0;          // Define and initialize static int
QLabel* SpecialButton::label = nullptr;
char SpecialButton::solution_stream[256];
QLabel* SpecialButton::solutionLabel;


float SpecialButton::getSTRINGNUM(const char* numberString, int size) {
    float final_number = 0;

    for (int i = 0; i < size; i++) {
        int k = numberString[i] - '0';

        int potenz = size - 1 - i;
        final_number += k * pow(10, potenz);
    }
    return final_number;
}

float SpecialButton::get_Solution(const char* expression, int size) {
    char local_String[30]; // ChatGPT Funktion. War selber zu Faul zum nachdenken.
    float finalResult = 0;
    int k = 0;
    char current_sign = '+';
    for (int i = 0; i <= size; i++) {
        if (i == size || expression[i] == '+' || expression[i] == '-') {
            local_String[k] = '\0';
            float number = getSTRINGNUM(local_String, k);
            if (current_sign == '-') {
                finalResult -= number;
            } else {
                finalResult += number;
            }
            current_sign = expression[i];
            k = 0;
        } else {
            local_String[k] = expression[i];
            k++;
        }
    }

    return finalResult;
}
