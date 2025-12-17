#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QIcon>
#include <QTimer>
#include <QTime>
#include <QLocale>
#include <QDate>
#include <QTableWidgetItem>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);
    this->setWindowIcon(QIcon(":/icons/icons/icono_proyecto.png"));

    // Para mostrar la hora en labels
    QTimer *timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, [=]() {
        QTime horaActual = QTime::currentTime();
        ui->lblHora->setText(horaActual.toString("hh:mm:ss"));
        ui->lblHora_2->setText(horaActual.toString("hh:mm:ss"));
        ui->lblHora_3->setText(horaActual.toString("hh:mm:ss"));
        ui->lblHora_4->setText(horaActual.toString("hh:mm:ss"));
    });

    QTime horaActual = QTime::currentTime();
    ui->lblHora->setText(horaActual.toString("hh:mm:ss"));
    ui->lblHora_2->setText(horaActual.toString("hh:mm:ss"));
    ui->lblHora_3->setText(horaActual.toString("hh:mm:ss"));
    ui->lblHora_4->setText(horaActual.toString("hh:mm:ss"));
    timer->start(1000);

    // Para mostrar la fecha en un Label
    QDate fechaActual = QDate::currentDate();
    QLocale::setDefault(QLocale::Spanish);
    QString fechaTexto = QLocale().toString(fechaActual, "dddd, d 'de' MMMM 'de' yyyy");
    fechaTexto[0] = fechaTexto[0].toUpper();
    ui->lblFecha->setText(fechaTexto);
    ui->lblFecha_2->setText(fechaTexto);
    ui->lblFecha_3->setText(fechaTexto);
    ui->lblFecha_4->setText(fechaTexto);

    // Edición de los QTableWidget Primera Pestaña
    ui->dgvColaRegistro->setColumnCount(4);
    QStringList titulos;
    titulos << "Nombre del Dueño" << "Nro de Celular" << "Hora de Llegada" << "Cant. de Mascotas";
    ui->dgvColaRegistro->setHorizontalHeaderLabels(titulos);

    ui->dgvColaRegistro->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->dgvColaRegistro->horizontalHeader()->setMinimumHeight(
        ui->dgvColaRegistro->horizontalHeader()->fontMetrics().height() + 20
    );

    // Edición de los QTableWidget Segunda Pestaña
    ui->dgvMascotas->setColumnCount(4);
    QStringList titulosMascotas;
    titulosMascotas << "Nombre" << "Tipo" << "Edad" << "Sexo";
    ui->dgvMascotas->setHorizontalHeaderLabels(titulosMascotas);

    ui->dgvMascotas->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->dgvMascotas->horizontalHeader()->setMinimumHeight(
        ui->dgvMascotas->horizontalHeader()->fontMetrics().height() + 20
    );

    // Edición de los QTableWidget Tercera Pestaña
    ui->dgvColaAtencion->setColumnCount(6);
    QStringList titulosColaAtencion;
    titulosColaAtencion << "Nombre del Dueño" << "Nro de Celular" << "Hora de Llegada" << "Cant. de Mascotas" << "Costo Total" << "Pagado";
    ui->dgvColaAtencion->setHorizontalHeaderLabels(titulosColaAtencion);

    ui->dgvColaAtencion->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->dgvColaAtencion->horizontalHeader()->setMinimumHeight(
        ui->dgvColaAtencion->horizontalHeader()->fontMetrics().height() + 20
    );

    // Edición de los QTableWidget Tercera Pestaña
    ui->dgvHistorialClientes->setColumnCount(4);
    ui->dgvHistorialClientes->setHorizontalHeaderLabels(titulos);

    ui->dgvHistorialClientes->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->dgvHistorialClientes->horizontalHeader()->setMinimumHeight(
        ui->dgvHistorialClientes->horizontalHeader()->fontMetrics().height() + 20
    );

    ui->cmbSexo->addItems({"Macho", "Hembra"});
    ui->cmbTipo->addItems({"Perro", "Gato", "Hámster", "Ave", "Otro"});
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnLimpiar_clicked()
{
    ui->txtNombreDuenio->clear();
    ui->txtContacto->clear();
    ui->spbCantMascotas->setValue(1);
}


void MainWindow::on_btnRegistrar_clicked()
{
    Cliente c;
    c.nombreDuenio = ui->txtNombreDuenio->text();
    c.contacto = ui->txtContacto->text();
    c.horaLlegada = QDateTime::currentDateTime();
    c.cantMascotas = ui->spbCantMascotas->value();
    c.mascotas = mascotasTemp;

    colaRegistro.enqueue(c);
    colaAtencion.enqueue(c);

    // Limpieza para agregar a otro cliente
    ui->txtNombreDuenio->clear();
    ui->txtContacto->clear();
    ui->spbCantMascotas->setValue(1);
    ui->txtNombreDuenio->setFocus();

    mascotasTemp.clear();
    mascotasAgregadas = 0;
    ui->dgvMascotas->setRowCount(0);
    ui->btnAddPet->setEnabled(true);
    ui->btnRegistrar->setEnabled(false);

    actualizarTablaRegistro();
}

void MainWindow::actualizarTablaRegistro()
{
    ui->dgvColaRegistro->setRowCount(0);
    int fila = 0;
    for (const Cliente &c : colaRegistro)
    {
        ui->dgvColaRegistro->insertRow(fila);
        ui->dgvColaRegistro->setItem(fila, 0, new QTableWidgetItem(c.nombreDuenio));
        ui->dgvColaRegistro->setItem(fila, 1, new QTableWidgetItem(c.contacto));
        ui->dgvColaRegistro->setItem(fila, 2, new QTableWidgetItem(c.horaLlegada.toString("hh:mm:ss")));
        ui->dgvColaRegistro->setItem(fila, 3, new QTableWidgetItem(QString::number(c.mascotas.size())));
        fila++;
    }
}

void MainWindow::actualizarTablaAtencion()
{
    ui->dgvColaAtencion->setRowCount(0);
    int fila = 0;
    for (const Cliente &c : colaAtencion)
    {
        ui->dgvColaAtencion->insertRow(fila);
        ui->dgvColaAtencion->setItem(fila, 0, new QTableWidgetItem(c.nombreDuenio));
        ui->dgvColaAtencion->setItem(fila, 1, new QTableWidgetItem(c.contacto));
        ui->dgvColaAtencion->setItem(fila, 2, new QTableWidgetItem(c.horaLlegada.toString("hh:mm:ss")));
        ui->dgvColaAtencion->setItem(fila, 3, new QTableWidgetItem(QString::number(c.mascotas.size())));

        //Campos nuevos
        ui->dgvColaAtencion->setItem(fila, 4, new QTableWidgetItem(QString::number(c.costoTotal)));
        ui->dgvColaAtencion->setItem(fila, 5, new QTableWidgetItem(c.pagado ? "Sí" : "No"));
        fila++;
    }
}


QVector<Mascota> mascotasTemp;
void MainWindow::on_btnAddPet_clicked()
{
    int cantidadTotaldeMascotas = ui->spbCantMascotas->value();

    Mascota m;
    m.nombre = ui->txtNombreMascota->text();
    m.tipo = ui->cmbTipo->currentText();
    m.edad = ui->spbEdadMascota->text().toInt();
    m.sexo = ui->cmbSexo->currentText();

    mascotasTemp.append(m);
    mascotasAgregadas++;

    // Mostrando las mascotas agregadas en la tabla:
    int fila = ui->dgvMascotas->rowCount();
    ui->dgvMascotas->insertRow(fila);
    ui->dgvMascotas->setItem(fila, 0, new QTableWidgetItem(m.nombre));
    ui->dgvMascotas->setItem(fila, 1, new QTableWidgetItem(m.tipo));
    ui->dgvMascotas->setItem(fila, 2, new QTableWidgetItem(QString::number(m.edad)));
    ui->dgvMascotas->setItem(fila, 3, new QTableWidgetItem(m.sexo));

    // Limpiando los campos para agregar una nueva mascota
    ui->txtNombreMascota->clear();
    ui->cmbTipo->setCurrentIndex(0);
    ui->cmbSexo->setCurrentIndex(0);
    ui->spbEdadMascota->setValue(0);
    ui->txtNombreMascota->setFocus();

    // Para desactivar el botón
    if (mascotasAgregadas >= cantidadTotaldeMascotas) {
        ui->btnAddPet->setEnabled(false);
        ui->btnRegistrar->setEnabled(true);
    }
}


void MainWindow::on_btnAtender_clicked()
{
    Cliente c = colaRegistro.dequeue();
    colaAtencion.enqueue(c);

    //Mostrando los textos en los campos respectivos
    int cantidadMascotas = c.mascotas.size();
    QString cantidadMascotas_ = QString::number(cantidadMascotas);

    ui->txtNombre_2->setText(c.nombreDuenio);
    ui->txtContacto_2->setText(c.contacto);
    ui->txtHoraLlegada->setText(c.horaLlegada.toString("hh:mm:ss"));
    ui->txtCantMascotas->setText(cantidadMascotas_);
    //ui->txtTotalPago->setValue(0);
    //ui->chkPagado->setChecked(false);

    actualizarTablaRegistro();
    actualizarTablaAtencion();
}

