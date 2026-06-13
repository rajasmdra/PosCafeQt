#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "MenuItem.h"
#include "OrderItem.h"
#include "payment.h"

#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    loadMenu();

    ui->tableOrder->setColumnCount(4);

    ui->tableOrder->setHorizontalHeaderLabels(
        QStringList() //<<"No"
                      << "Menu"
                      << "Harga"
                      << "Qty"
                      << "Subtotal"
        );

    //ui->tableOrder->setColumnWidth(0, 30);
    ui->tableOrder->setColumnWidth(0, 150);
    ui->tableOrder->setColumnWidth(1, 100);
    ui->tableOrder->setColumnWidth(2, 50);
    ui->tableOrder->setColumnWidth(3, 100);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::loadMenu()
{
    ui->tableMenu->setRowCount(7);

    ui->tableMenu->setItem(0,0,
                           new QTableWidgetItem("Kopi"));

    ui->tableMenu->setItem(0,1,
                           new QTableWidgetItem("7000"));

    ui->tableMenu->setItem(1,0,
                           new QTableWidgetItem("Burger"));

    ui->tableMenu->setItem(1,1,
                           new QTableWidgetItem("19000"));

    ui->tableMenu->setItem(2,0,
                           new QTableWidgetItem("Teh"));

    ui->tableMenu->setItem(2,1,
                           new QTableWidgetItem("10000"));

    ui->tableMenu->setItem(3,0,
                           new QTableWidgetItem("Kentang"));

    ui->tableMenu->setItem(3,1,
                           new QTableWidgetItem("13000"));

    ui->tableMenu->setItem(4,0,
                           new QTableWidgetItem("Jeruk Nipis"));

    ui->tableMenu->setItem(4,1,
                           new QTableWidgetItem("12000"));

    ui->tableMenu->setItem(5,0,
                           new QTableWidgetItem("Milo"));

    ui->tableMenu->setItem(5,1,
                           new QTableWidgetItem("12000"));

    ui->tableMenu->setItem(6,0,
                           new QTableWidgetItem("Tahu"));

    ui->tableMenu->setItem(6,1,
                           new QTableWidgetItem("13000"));
}

void MainWindow::on_btnTambah_clicked()
{
    int row = ui->tableMenu->currentRow();

    if(row < 0)
    {
        QMessageBox::warning(this,
                             "Warning",
                             "Pilih menu terlebih dahulu");
        return;
    }

    QString nama =
        ui->tableMenu->item(row,0)->text();

    int harga =
        ui->tableMenu->item(row,1)->text().toInt();

    MenuItem item(nama, harga);

    OrderItem orderItem(item, 1);

    order.addItem(orderItem);

    updateTable();
}

void MainWindow::updateTable()
{
    QVector<OrderItem> items = order.getItems();

    ui->tableOrder->setRowCount(items.size());

    for(int i=0; i<items.size(); i++)
    {
        //ui->tableOrder->setItem(i,0,
                                //new QTableWidgetItem(
                                    //QString::number(i + 1)));
        ui->tableOrder->setItem(i,0,
                                new QTableWidgetItem(
                                    items[i].getItem().getNama()));

        ui->tableOrder->setItem(i,1,
                                new QTableWidgetItem(
                                    QString::number(
                                        items[i].getItem().getHarga())));

        ui->tableOrder->setItem(i,2,
                                new QTableWidgetItem(
                                    QString::number(
                                        items[i].getQty())));

        ui->tableOrder->setItem(i,3,
                                new QTableWidgetItem(
                                    QString::number(
                                        items[i].getSubtotal())));
    }

    ui->lblTotal->setText(
        "Total : Rp " +
        QString::number(order.getTotal()));
}

void MainWindow::on_btnBayar_clicked()
{
    int bayar =
        ui->txtBayar->text().toInt();

    int total = order.getTotal();

    if(bayar < total)
    {
        QMessageBox::warning(this,
                             "Warning",
                             "Uang tidak cukup");
        return;
    }

    Payment payment(total, bayar);

    ui->lblKembalian->setText(
        "Kembalian : Rp " +
        QString::number(
            payment.getKembalian()));

    QMessageBox::information(this,
                             "Sukses",
                             "Pembayaran berhasil");
}

void MainWindow::on_btnReset_clicked()
{
    order.clearOrder();

    ui->tableOrder->setRowCount(0);

    ui->lblTotal->setText("Total : Rp 0");

    ui->lblKembalian->setText(
        "Kembalian : Rp 0");

    ui->txtBayar->clear();
}