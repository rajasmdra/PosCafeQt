#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Order.h"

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

private slots:
    void on_btnTambah_clicked();

    void on_btnBayar_clicked();

    void on_btnReset_clicked();

private:
    Ui::MainWindow *ui;

    Order order;

    void loadMenu();
    void updateTable();
};
#endif // MAINWINDOW_H