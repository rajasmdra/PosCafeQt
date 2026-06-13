/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *btnTambah;
    QLabel *lblTotal;
    QLineEdit *txtBayar;
    QPushButton *btnBayar;
    QLabel *lblKembalian;
    QPushButton *btnReset;
    QTableWidget *tableMenu;
    QTableWidget *tableOrder;
    QStatusBar *statusbar;
    QMenuBar *menubar;
    QMenu *menuPOS_Cafe;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(3, 0, 794, 30));
        QFont font;
        font.setPointSize(20);
        font.setBold(true);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        btnTambah = new QPushButton(centralwidget);
        btnTambah->setObjectName("btnTambah");
        btnTambah->setGeometry(QRect(1, 206, 796, 31));
        QFont font1;
        font1.setPointSize(11);
        btnTambah->setFont(font1);
        lblTotal = new QLabel(centralwidget);
        lblTotal->setObjectName("lblTotal");
        lblTotal->setGeometry(QRect(1, 401, 231, 21));
        QFont font2;
        font2.setPointSize(12);
        lblTotal->setFont(font2);
        txtBayar = new QLineEdit(centralwidget);
        txtBayar->setObjectName("txtBayar");
        txtBayar->setGeometry(QRect(1, 431, 796, 31));
        QFont font3;
        font3.setPointSize(14);
        txtBayar->setFont(font3);
        btnBayar = new QPushButton(centralwidget);
        btnBayar->setObjectName("btnBayar");
        btnBayar->setGeometry(QRect(1, 466, 796, 31));
        btnBayar->setFont(font1);
        lblKembalian = new QLabel(centralwidget);
        lblKembalian->setObjectName("lblKembalian");
        lblKembalian->setGeometry(QRect(1, 501, 251, 21));
        lblKembalian->setFont(font2);
        btnReset = new QPushButton(centralwidget);
        btnReset->setObjectName("btnReset");
        btnReset->setGeometry(QRect(1, 526, 796, 31));
        btnReset->setFont(font1);
        tableMenu = new QTableWidget(centralwidget);
        if (tableMenu->columnCount() < 2)
            tableMenu->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableMenu->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableMenu->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        if (tableMenu->rowCount() < 7)
            tableMenu->setRowCount(7);
        tableMenu->setObjectName("tableMenu");
        tableMenu->setGeometry(QRect(1, 31, 796, 171));
        QFont font4;
        font4.setPointSize(10);
        tableMenu->setFont(font4);
        tableMenu->setColumnCount(2);
        tableOrder = new QTableWidget(centralwidget);
        if (tableOrder->columnCount() < 5)
            tableOrder->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableOrder->setHorizontalHeaderItem(0, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableOrder->setHorizontalHeaderItem(1, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableOrder->setHorizontalHeaderItem(2, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableOrder->setHorizontalHeaderItem(3, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableOrder->setHorizontalHeaderItem(4, __qtablewidgetitem6);
        tableOrder->setObjectName("tableOrder");
        tableOrder->setGeometry(QRect(1, 251, 796, 141));
        tableOrder->setFont(font4);
        tableOrder->setColumnCount(5);
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        menuPOS_Cafe = new QMenu(menubar);
        menuPOS_Cafe->setObjectName("menuPOS_Cafe");
        MainWindow->setMenuBar(menubar);

        menubar->addAction(menuPOS_Cafe->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "SISTEM KASIR CAFE", nullptr));
        btnTambah->setText(QCoreApplication::translate("MainWindow", "[Tambah]", nullptr));
        lblTotal->setText(QCoreApplication::translate("MainWindow", "Total : Rp 0", nullptr));
        txtBayar->setText(QString());
        btnBayar->setText(QCoreApplication::translate("MainWindow", "[Bayar]", nullptr));
        lblKembalian->setText(QCoreApplication::translate("MainWindow", "Kembalian : Rp 0", nullptr));
        btnReset->setText(QCoreApplication::translate("MainWindow", "[Reset]", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableMenu->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Menu", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableMenu->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Harga", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableOrder->horizontalHeaderItem(0);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "No", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableOrder->horizontalHeaderItem(1);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Menu", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableOrder->horizontalHeaderItem(2);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Harga", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableOrder->horizontalHeaderItem(3);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Qty", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableOrder->horizontalHeaderItem(4);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "Subtotal", nullptr));
        menuPOS_Cafe->setTitle(QCoreApplication::translate("MainWindow", "POS Cafe", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
