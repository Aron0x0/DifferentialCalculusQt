#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_differentialcalculusqtsrc.h"

class differentialcalculusqtsrc : public QMainWindow
{
    Q_OBJECT

public:
    differentialcalculusqtsrc(QWidget *parent = nullptr);
    ~differentialcalculusqtsrc();

private:
    Ui::differentialcalculusqtsrcClass ui;
};

