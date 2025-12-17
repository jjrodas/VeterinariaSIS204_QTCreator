#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QQueue>
#include <QStack>
#include <QMessageBox>
#include "cliente.h"
#include "mascota.h"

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
    void on_btnLimpiar_clicked();

    void on_btnRegistrar_clicked();

    void on_btnAddPet_clicked();

    void on_btnAtender_clicked();

private:
    Ui::MainWindow *ui;

    QVector<Mascota> mascotasTemp;
    QQueue<Cliente> colaRegistro;
    QQueue<Cliente> colaAtencion;
    QStack<Cliente> historial;

    int mascotasAgregadas = 0; // Contador para la agregación o asignación de mascotas a los clientes.

    void actualizarTablaRegistro();
    void actualizarTablaAtencion();
    void actualizarHistorial();
};
#endif // MAINWINDOW_H
