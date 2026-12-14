#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFile>
#include <QSqlDatabase>
#include <QSqlTableModel>
#include <QSqlQuery>
#include <QSqlError>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    openDatabase();
    connect(ui->buttonPridejRadek, &QPushButton::clicked,this, &MainWindow::onPridejRadek);
    connect(ui->buttonSmazRadek, &QPushButton::clicked,this, &MainWindow::onSmazRadek);
    connect(ui->pushButton, &QPushButton::clicked,this, &MainWindow::fillDbFromFile);
    connect(ui->radioAutor, &QRadioButton::toggled,this, &MainWindow::onRadioAutor);
    connect(ui->radioKniha, &QRadioButton::toggled,this, &MainWindow::onRadioKniha);
    connect(ui->radioSelect, &QRadioButton::toggled,this, &MainWindow::onRadioSelect);
    connect(ui->lineEditFiltr, &QLineEdit::textChanged,this, &MainWindow::onLineEditFiltr);
}
MainWindow::~MainWindow(){
    delete mTableModel;
    delete mQueryModel;
    delete ui;
}
void MainWindow::openDatabase(){
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("../../../knihovna.db");
    if (db.open()) {
        qDebug() << "uspech";
    } else {
        qDebug() << "nepodarilo se otevrit databazi";
    }
    QSqlQuery dotaz;
    dotaz.exec("CREATE TABLE IF NOT EXISTS autor(\
                   id INTEGER UNIQUE PRIMARY KEY AUTOINCREMENT, \
                   jmeno  TEXT\
                   )");
    dotaz.exec("CREATE TABLE IF NOT EXISTS kniha(\
        id INTEGER UNIQUE PRIMARY KEY AUTOINCREMENT, \
        jmeno   TEXT, \
        datumVydani TEXT,\
        casVydani TEXT,\
        autorId INTEGER REFERENCES autor(id)\
        )");
    mQueryModel = new QSqlQueryModel;
    mTableModel = new QSqlTableModel;
    setTabulka("autor");
    ui->radioAutor->setChecked(true);
}
void MainWindow::fillDbFromFile(){
    QFile file("../../../autor.txt");
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "nepodarilo se otevrit soubor";
        return;
    }
    while (!file.atEnd()) {
        QString line = file.readLine();
        addLineToDb(line);
    }
}
void MainWindow::addLineToDb(QString &line){
    QList<QString> radek = line.split(",");
    int indexRow = mTableModel->rowCount();
    mTableModel->insertRow(indexRow);
    mTableModel->setData(mTableModel->index(indexRow, 1), radek[0]);
    mTableModel->submitAll();
    mTableModel->select();
}
void MainWindow::onPridejRadek(){
    mTableModel->insertRow(mTableModel->rowCount());
    mTableModel->submitAll();
}
void MainWindow::onSmazRadek(){
    mTableModel->removeRow(ui->tableView->currentIndex().row());
    mTableModel->submitAll();
}
void MainWindow::onRadioAutor(){
    setTabulka("autor");
    ui->comboFiltr->clear();
    ui->comboFiltr->addItem("jmeno");
}
void MainWindow::onRadioKniha(){
    setTabulka("kniha");
    ui->comboFiltr->clear();
    ui->comboFiltr->addItem("jmeno");
    ui->comboFiltr->addItem("datumVydani");
    ui->comboFiltr->addItem("casVydani");
    ui->comboFiltr->addItem("autorId");
}
void MainWindow::onRadioSelect(){
    QString dotaz = ui->textEdit4->toPlainText();
    if (dotaz.isEmpty()) {
        dotaz = "SELECT *, autor.jmeno AS autor_meno "
                "FROM autor, kniha "
                "WHERE autor.jmeno = 'Nemcova'";
    }
    mSelectDotaz = dotaz;
    mQueryModel->setQuery(dotaz);
    ui->tableView->setModel(mQueryModel);
    ui->tableView->showColumn(0);
    if (mQueryModel->lastError().isValid()) {
        qDebug() << "Chyba SQL:" << mQueryModel->lastError().text();
    }
    ui->comboFiltr->clear();
    for (int i = 0; i < mQueryModel->columnCount(); ++i) {
        QString columnName = mQueryModel->headerData(i, Qt::Horizontal).toString();
         ui->comboFiltr->addItem(columnName);
    }
}
void MainWindow::onLineEditFiltr(){
    QString filtr = "CAST(" + ui->comboFiltr->currentText() + " AS TEXT)"
                    " LIKE '%" +
                    ui->lineEditFiltr->text() + "%'";
    qDebug() << filtr;
    if(ui->radioSelect->isChecked()) {
        if (!mSelectDotaz.isEmpty()) {
            QString selectDotazSFiltrom = QString("SELECT * FROM (%1) WHERE %2")
                                    .arg(mSelectDotaz)
                                    .arg(filtr);
            mQueryModel->setQuery(selectDotazSFiltrom);
            if (mQueryModel->lastError().isValid()) {
                qDebug() << "Chyba SQL:" << mQueryModel->lastError().text();
            }
        }
    }
    else{
        mTableModel->setFilter(filtr);
        mTableModel->select();
    }
}
void MainWindow::setTabulka(const QString& name){
    mTableModel->setTable(name);
    mTableModel->setEditStrategy(QSqlTableModel::OnFieldChange);
    mTableModel->select();
    ui->tableView->setModel(mTableModel);
    ui->tableView->update();
}