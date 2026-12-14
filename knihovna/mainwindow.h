#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QMainWindow>

class QSqlTableModel;
class QSqlQueryModel;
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
    void fillDbFromFile();
public slots:
    void onPridejRadek();
    void onSmazRadek();
    void onRadioAutor();
    void onRadioKniha();
    void onRadioSelect();
    void onLineEditFiltr();
private:
    Ui::MainWindow *ui;
    QSqlTableModel *mTableModel;
    QSqlQueryModel *mQueryModel;
    QString mSelectDotaz;
    void openDatabase();
    void addLineToDb(QString& line);
    void setTabulka(const QString& name);
};
#endif