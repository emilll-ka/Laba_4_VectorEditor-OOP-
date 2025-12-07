#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_Laba_4_VectorEditorOOP.h"

class Laba_4_VectorEditorOOP : public QMainWindow
{
    Q_OBJECT

public:
    Laba_4_VectorEditorOOP(QWidget *parent = nullptr);
    ~Laba_4_VectorEditorOOP();

private:
    Ui::Laba_4_VectorEditorOOPClass ui;
};

