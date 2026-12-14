/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDockWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_3;
    QRadioButton *radioKniha;
    QPushButton *buttonSmazRadek;
    QTableView *tableView;
    QRadioButton *radioSelect;
    QRadioButton *radioAutor;
    QPushButton *buttonPridejRadek;
    QLabel *label;
    QComboBox *comboFiltr;
    QLineEdit *lineEditFiltr;
    QPushButton *pushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;
    QDockWidget *dockWidget_5;
    QWidget *dockWidgetContents_5;
    QGridLayout *gridLayout_5;
    QTextEdit *textEdit4;
    QSpacerItem *verticalSpacer_4;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(610, 400);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout_3 = new QGridLayout(centralwidget);
        gridLayout_3->setObjectName("gridLayout_3");
        radioKniha = new QRadioButton(centralwidget);
        radioKniha->setObjectName("radioKniha");

        gridLayout_3->addWidget(radioKniha, 0, 1, 1, 1);

        buttonSmazRadek = new QPushButton(centralwidget);
        buttonSmazRadek->setObjectName("buttonSmazRadek");

        gridLayout_3->addWidget(buttonSmazRadek, 3, 1, 1, 1);

        tableView = new QTableView(centralwidget);
        tableView->setObjectName("tableView");

        gridLayout_3->addWidget(tableView, 2, 0, 1, 3);

        radioSelect = new QRadioButton(centralwidget);
        radioSelect->setObjectName("radioSelect");

        gridLayout_3->addWidget(radioSelect, 0, 2, 1, 1);

        radioAutor = new QRadioButton(centralwidget);
        radioAutor->setObjectName("radioAutor");

        gridLayout_3->addWidget(radioAutor, 0, 0, 1, 1);

        buttonPridejRadek = new QPushButton(centralwidget);
        buttonPridejRadek->setObjectName("buttonPridejRadek");

        gridLayout_3->addWidget(buttonPridejRadek, 3, 0, 1, 1);

        label = new QLabel(centralwidget);
        label->setObjectName("label");

        gridLayout_3->addWidget(label, 1, 0, 1, 1);

        comboFiltr = new QComboBox(centralwidget);
        comboFiltr->setObjectName("comboFiltr");
        comboFiltr->setMinimumSize(QSize(120, 0));

        gridLayout_3->addWidget(comboFiltr, 1, 2, 1, 1);

        lineEditFiltr = new QLineEdit(centralwidget);
        lineEditFiltr->setObjectName("lineEditFiltr");

        gridLayout_3->addWidget(lineEditFiltr, 1, 1, 1, 1);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        gridLayout_3->addWidget(pushButton, 3, 2, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 610, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        dockWidget_5 = new QDockWidget(MainWindow);
        dockWidget_5->setObjectName("dockWidget_5");
        dockWidgetContents_5 = new QWidget();
        dockWidgetContents_5->setObjectName("dockWidgetContents_5");
        gridLayout_5 = new QGridLayout(dockWidgetContents_5);
        gridLayout_5->setObjectName("gridLayout_5");
        textEdit4 = new QTextEdit(dockWidgetContents_5);
        textEdit4->setObjectName("textEdit4");

        gridLayout_5->addWidget(textEdit4, 0, 0, 1, 1);

        verticalSpacer_4 = new QSpacerItem(20, 120, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_5->addItem(verticalSpacer_4, 1, 0, 1, 1);

        dockWidget_5->setWidget(dockWidgetContents_5);
        MainWindow->addDockWidget(Qt::DockWidgetArea::LeftDockWidgetArea, dockWidget_5);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        radioKniha->setText(QCoreApplication::translate("MainWindow", "Kniha", nullptr));
        buttonSmazRadek->setText(QCoreApplication::translate("MainWindow", "Smaz radek", nullptr));
        radioSelect->setText(QCoreApplication::translate("MainWindow", "Select", nullptr));
        radioAutor->setText(QCoreApplication::translate("MainWindow", "Autor", nullptr));
        buttonPridejRadek->setText(QCoreApplication::translate("MainWindow", "Pridej radek", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Filtr", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "Nacist autory", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
