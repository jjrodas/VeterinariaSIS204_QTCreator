/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTabWidget *tabWidget;
    QWidget *tab_2;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *lblHora;
    QLabel *lblFecha;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_6;
    QLabel *lblNombre;
    QLineEdit *txtNombreDuenio;
    QLabel *lblContacto;
    QLineEdit *txtContacto;
    QLabel *lblCantidad;
    QSpinBox *spbCantMascotas;
    QGroupBox *groupBox_2;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_7;
    QLabel *lblNombre_4;
    QLineEdit *txtNombreMascota;
    QLabel *lblContacto_4;
    QComboBox *cmbTipo;
    QLabel *lblEdadMascota;
    QSpinBox *spbEdadMascota;
    QLabel *lblCantidad_4;
    QComboBox *cmbSexo;
    QGroupBox *groupBox_3;
    QHBoxLayout *horizontalLayout_8;
    QTableWidget *dgvMascotas;
    QPushButton *btnRegistrar;
    QPushButton *btnAddPet;
    QWidget *tab;
    QWidget *verticalLayoutWidget_4;
    QVBoxLayout *verticalLayout_10;
    QLabel *lblHora_4;
    QLabel *lblFecha_4;
    QGroupBox *gbxTab1;
    QHBoxLayout *horizontalLayout;
    QTableWidget *dgvColaRegistro;
    QWidget *tab_4;
    QGroupBox *gbxTab2;
    QVBoxLayout *verticalLayout_5;
    QTableWidget *dgvColaAtencion;
    QGroupBox *gbxPagado;
    QRadioButton *btnrPagadoNo;
    QRadioButton *btnrPagadoSi;
    QLabel *lblContacto_2;
    QLabel *lblCantidad_2;
    QLabel *lblNombre_2;
    QLabel *label_4;
    QLabel *label_2;
    QLineEdit *txtNombre_2;
    QLineEdit *txtContacto_2;
    QLineEdit *txtTotalPago;
    QLineEdit *txtCantMascotas;
    QLineEdit *txtHoraLlegada;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *lblHora_2;
    QLabel *lblFecha_2;
    QPushButton *btnAtender;
    QPushButton *btnUndoAtender;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_9;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *btnGuardar;
    QPushButton *btnEliminarRegistro;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *btnPrimero;
    QPushButton *btnAnterior;
    QPushButton *btnSiguiente;
    QPushButton *btnUltimo;
    QWidget *tab_5;
    QGroupBox *gbxTab3;
    QVBoxLayout *verticalLayout_4;
    QTableWidget *dgvHistorialClientes;
    QWidget *verticalLayoutWidget_3;
    QVBoxLayout *verticalLayout_3;
    QLabel *lblHora_3;
    QLabel *lblFecha_3;
    QPushButton *btnUndoHistorial;
    QMenuBar *menubar;
    QStatusBar *statusbar;
    QButtonGroup *buttonGroup;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1129, 696);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(0, 0, 1141, 671));
        QFont font;
        font.setPointSize(11);
        font.setBold(true);
        tabWidget->setFont(font);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabWidget { \n"
"	background-color: rgb(26, 91, 106); \n"
"}\n"
"QTabBar::tab{\n"
"	background-color: rgb(51, 51, 76);\n"
" 	padding: 6px 20px;\n"
"    border-bottom: none;\n"
"    border-top-left-radius: 4px;\n"
"    border-top-right-radius: 4px;\n"
"}\n"
"QTabBar::tab:selected{\n"
"	background: rgb(26, 91, 106)\n"
"}\n"
"\n"
"\n"
""));
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        verticalLayoutWidget = new QWidget(tab_2);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(750, 20, 351, 111));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        lblHora = new QLabel(verticalLayoutWidget);
        lblHora->setObjectName("lblHora");
        QFont font1;
        font1.setPointSize(14);
        font1.setBold(true);
        lblHora->setFont(font1);
        lblHora->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblHora->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(lblHora);

        lblFecha = new QLabel(verticalLayoutWidget);
        lblFecha->setObjectName("lblFecha");
        lblFecha->setFont(font1);
        lblFecha->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblFecha->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(lblFecha);

        groupBox = new QGroupBox(tab_2);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(30, 30, 241, 257));
        groupBox->setFont(font);
        horizontalLayout_2 = new QHBoxLayout(groupBox);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        lblNombre = new QLabel(groupBox);
        lblNombre->setObjectName("lblNombre");
        lblNombre->setFont(font);
        lblNombre->setAutoFillBackground(false);
        lblNombre->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_6->addWidget(lblNombre);

        txtNombreDuenio = new QLineEdit(groupBox);
        txtNombreDuenio->setObjectName("txtNombreDuenio");
        txtNombreDuenio->setFont(font);
        txtNombreDuenio->setAutoFillBackground(false);
        txtNombreDuenio->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));

        verticalLayout_6->addWidget(txtNombreDuenio);

        lblContacto = new QLabel(groupBox);
        lblContacto->setObjectName("lblContacto");
        lblContacto->setFont(font);
        lblContacto->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_6->addWidget(lblContacto);

        txtContacto = new QLineEdit(groupBox);
        txtContacto->setObjectName("txtContacto");
        QPalette palette;
        QBrush brush(QColor(0, 0, 0, 255));
        brush.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        QBrush brush1(QColor(255, 255, 255, 255));
        brush1.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Window, brush1);
        QBrush brush2(QColor(0, 0, 0, 128));
        brush2.setStyle(Qt::BrushStyle::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Window, brush1);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Window, brush1);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        txtContacto->setPalette(palette);
        txtContacto->setFont(font);
        txtContacto->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));

        verticalLayout_6->addWidget(txtContacto);

        lblCantidad = new QLabel(groupBox);
        lblCantidad->setObjectName("lblCantidad");
        lblCantidad->setFont(font);
        lblCantidad->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_6->addWidget(lblCantidad);

        spbCantMascotas = new QSpinBox(groupBox);
        spbCantMascotas->setObjectName("spbCantMascotas");
        spbCantMascotas->setFont(font);
        spbCantMascotas->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));
        spbCantMascotas->setMinimum(1);
        spbCantMascotas->setMaximum(10);

        verticalLayout_6->addWidget(spbCantMascotas);


        horizontalLayout_2->addLayout(verticalLayout_6);

        groupBox_2 = new QGroupBox(tab_2);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(30, 320, 241, 271));
        groupBox_2->setFont(font);
        horizontalLayout_3 = new QHBoxLayout(groupBox_2);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        lblNombre_4 = new QLabel(groupBox_2);
        lblNombre_4->setObjectName("lblNombre_4");
        lblNombre_4->setFont(font);
        lblNombre_4->setAutoFillBackground(false);
        lblNombre_4->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_7->addWidget(lblNombre_4);

        txtNombreMascota = new QLineEdit(groupBox_2);
        txtNombreMascota->setObjectName("txtNombreMascota");
        txtNombreMascota->setFont(font);
        txtNombreMascota->setAutoFillBackground(false);
        txtNombreMascota->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));

        verticalLayout_7->addWidget(txtNombreMascota);

        lblContacto_4 = new QLabel(groupBox_2);
        lblContacto_4->setObjectName("lblContacto_4");
        lblContacto_4->setFont(font);
        lblContacto_4->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_7->addWidget(lblContacto_4);

        cmbTipo = new QComboBox(groupBox_2);
        cmbTipo->setObjectName("cmbTipo");
        cmbTipo->setFont(font);
        cmbTipo->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));

        verticalLayout_7->addWidget(cmbTipo);

        lblEdadMascota = new QLabel(groupBox_2);
        lblEdadMascota->setObjectName("lblEdadMascota");
        lblEdadMascota->setFont(font);
        lblEdadMascota->setAutoFillBackground(false);
        lblEdadMascota->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_7->addWidget(lblEdadMascota);

        spbEdadMascota = new QSpinBox(groupBox_2);
        spbEdadMascota->setObjectName("spbEdadMascota");
        spbEdadMascota->setFont(font);
        spbEdadMascota->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));
        spbEdadMascota->setMinimum(0);
        spbEdadMascota->setMaximum(20);

        verticalLayout_7->addWidget(spbEdadMascota);

        lblCantidad_4 = new QLabel(groupBox_2);
        lblCantidad_4->setObjectName("lblCantidad_4");
        lblCantidad_4->setFont(font);
        lblCantidad_4->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));

        verticalLayout_7->addWidget(lblCantidad_4);

        cmbSexo = new QComboBox(groupBox_2);
        cmbSexo->setObjectName("cmbSexo");
        cmbSexo->setFont(font);
        cmbSexo->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));

        verticalLayout_7->addWidget(cmbSexo);


        horizontalLayout_3->addLayout(verticalLayout_7);

        groupBox_3 = new QGroupBox(tab_2);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(560, 170, 541, 411));
        QFont font2;
        font2.setPointSize(12);
        font2.setBold(true);
        groupBox_3->setFont(font2);
        horizontalLayout_8 = new QHBoxLayout(groupBox_3);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        dgvMascotas = new QTableWidget(groupBox_3);
        dgvMascotas->setObjectName("dgvMascotas");
        dgvMascotas->setFont(font);

        horizontalLayout_8->addWidget(dgvMascotas);

        btnRegistrar = new QPushButton(tab_2);
        btnRegistrar->setObjectName("btnRegistrar");
        btnRegistrar->setGeometry(QRect(340, 460, 171, 61));
        btnRegistrar->setFont(font);
        btnRegistrar->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnRegistrar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));
        btnAddPet = new QPushButton(tab_2);
        btnAddPet->setObjectName("btnAddPet");
        btnAddPet->setGeometry(QRect(340, 370, 171, 61));
        btnAddPet->setFont(font);
        btnAddPet->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnAddPet->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));
        tabWidget->addTab(tab_2, QString());
        tab = new QWidget();
        tab->setObjectName("tab");
        verticalLayoutWidget_4 = new QWidget(tab);
        verticalLayoutWidget_4->setObjectName("verticalLayoutWidget_4");
        verticalLayoutWidget_4->setGeometry(QRect(750, 20, 351, 111));
        verticalLayout_10 = new QVBoxLayout(verticalLayoutWidget_4);
        verticalLayout_10->setObjectName("verticalLayout_10");
        verticalLayout_10->setContentsMargins(0, 0, 0, 0);
        lblHora_4 = new QLabel(verticalLayoutWidget_4);
        lblHora_4->setObjectName("lblHora_4");
        lblHora_4->setFont(font1);
        lblHora_4->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblHora_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_10->addWidget(lblHora_4);

        lblFecha_4 = new QLabel(verticalLayoutWidget_4);
        lblFecha_4->setObjectName("lblFecha_4");
        lblFecha_4->setFont(font1);
        lblFecha_4->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblFecha_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_10->addWidget(lblFecha_4);

        gbxTab1 = new QGroupBox(tab);
        gbxTab1->setObjectName("gbxTab1");
        gbxTab1->setGeometry(QRect(30, 140, 1071, 451));
        gbxTab1->setFont(font2);
        horizontalLayout = new QHBoxLayout(gbxTab1);
        horizontalLayout->setObjectName("horizontalLayout");
        dgvColaRegistro = new QTableWidget(gbxTab1);
        dgvColaRegistro->setObjectName("dgvColaRegistro");
        dgvColaRegistro->setFont(font);

        horizontalLayout->addWidget(dgvColaRegistro);

        tabWidget->addTab(tab, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName("tab_4");
        gbxTab2 = new QGroupBox(tab_4);
        gbxTab2->setObjectName("gbxTab2");
        gbxTab2->setGeometry(QRect(240, 170, 861, 411));
        gbxTab2->setFont(font2);
        verticalLayout_5 = new QVBoxLayout(gbxTab2);
        verticalLayout_5->setObjectName("verticalLayout_5");
        dgvColaAtencion = new QTableWidget(gbxTab2);
        dgvColaAtencion->setObjectName("dgvColaAtencion");
        dgvColaAtencion->setFont(font);

        verticalLayout_5->addWidget(dgvColaAtencion);

        gbxPagado = new QGroupBox(tab_4);
        gbxPagado->setObjectName("gbxPagado");
        gbxPagado->setGeometry(QRect(20, 490, 111, 91));
        gbxPagado->setFont(font);
        btnrPagadoNo = new QRadioButton(gbxPagado);
        buttonGroup = new QButtonGroup(MainWindow);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(btnrPagadoNo);
        btnrPagadoNo->setObjectName("btnrPagadoNo");
        btnrPagadoNo->setGeometry(QRect(10, 60, 81, 25));
        QFont font3;
        font3.setPointSize(10);
        font3.setBold(true);
        btnrPagadoNo->setFont(font3);
        btnrPagadoNo->setStyleSheet(QString::fromUtf8(""));
        btnrPagadoSi = new QRadioButton(gbxPagado);
        buttonGroup->addButton(btnrPagadoSi);
        btnrPagadoSi->setObjectName("btnrPagadoSi");
        btnrPagadoSi->setGeometry(QRect(10, 30, 81, 25));
        btnrPagadoSi->setFont(font3);
        btnrPagadoSi->setAutoFillBackground(false);
        btnrPagadoSi->setStyleSheet(QString::fromUtf8(""));
        btnrPagadoSi->setCheckable(true);
        btnrPagadoSi->setChecked(false);
        lblContacto_2 = new QLabel(tab_4);
        lblContacto_2->setObjectName("lblContacto_2");
        lblContacto_2->setGeometry(QRect(20, 120, 261, 31));
        lblContacto_2->setFont(font);
        lblContacto_2->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));
        lblCantidad_2 = new QLabel(tab_4);
        lblCantidad_2->setObjectName("lblCantidad_2");
        lblCantidad_2->setGeometry(QRect(20, 300, 231, 31));
        lblCantidad_2->setFont(font);
        lblCantidad_2->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));
        lblNombre_2 = new QLabel(tab_4);
        lblNombre_2->setObjectName("lblNombre_2");
        lblNombre_2->setGeometry(QRect(20, 30, 201, 31));
        lblNombre_2->setFont(font);
        lblNombre_2->setAutoFillBackground(false);
        lblNombre_2->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));
        label_4 = new QLabel(tab_4);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 210, 191, 31));
        label_4->setFont(font);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(255,255,255);"));
        label_2 = new QLabel(tab_4);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 390, 151, 31));
        label_2->setFont(font);
        txtNombre_2 = new QLineEdit(tab_4);
        txtNombre_2->setObjectName("txtNombre_2");
        txtNombre_2->setGeometry(QRect(20, 70, 181, 41));
        txtNombre_2->setFont(font);
        txtNombre_2->setAutoFillBackground(false);
        txtNombre_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        txtContacto_2 = new QLineEdit(tab_4);
        txtContacto_2->setObjectName("txtContacto_2");
        txtContacto_2->setGeometry(QRect(20, 160, 181, 41));
        txtContacto_2->setFont(font);
        txtContacto_2->setAutoFillBackground(false);
        txtContacto_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        txtTotalPago = new QLineEdit(tab_4);
        txtTotalPago->setObjectName("txtTotalPago");
        txtTotalPago->setGeometry(QRect(20, 430, 181, 41));
        txtTotalPago->setFont(font);
        txtTotalPago->setAutoFillBackground(false);
        txtTotalPago->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        txtCantMascotas = new QLineEdit(tab_4);
        txtCantMascotas->setObjectName("txtCantMascotas");
        txtCantMascotas->setGeometry(QRect(20, 340, 181, 41));
        txtCantMascotas->setFont(font);
        txtCantMascotas->setAutoFillBackground(false);
        txtCantMascotas->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        txtHoraLlegada = new QLineEdit(tab_4);
        txtHoraLlegada->setObjectName("txtHoraLlegada");
        txtHoraLlegada->setGeometry(QRect(20, 250, 181, 41));
        txtHoraLlegada->setFont(font);
        txtHoraLlegada->setAutoFillBackground(false);
        txtHoraLlegada->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        txtHoraLlegada->setReadOnly(true);
        verticalLayoutWidget_2 = new QWidget(tab_4);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(750, 20, 351, 111));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        lblHora_2 = new QLabel(verticalLayoutWidget_2);
        lblHora_2->setObjectName("lblHora_2");
        lblHora_2->setFont(font1);
        lblHora_2->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblHora_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_2->addWidget(lblHora_2);

        lblFecha_2 = new QLabel(verticalLayoutWidget_2);
        lblFecha_2->setObjectName("lblFecha_2");
        lblFecha_2->setFont(font1);
        lblFecha_2->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblFecha_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_2->addWidget(lblFecha_2);

        btnAtender = new QPushButton(tab_4);
        btnAtender->setObjectName("btnAtender");
        btnAtender->setGeometry(QRect(520, 590, 171, 31));
        btnAtender->setFont(font);
        btnAtender->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnAtender->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));
        btnUndoAtender = new QPushButton(tab_4);
        btnUndoAtender->setObjectName("btnUndoAtender");
        btnUndoAtender->setGeometry(QRect(730, 590, 171, 31));
        btnUndoAtender->setFont(font);
        btnUndoAtender->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnUndoAtender->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));
        layoutWidget = new QWidget(tab_4);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(240, 50, 372, 79));
        verticalLayout_9 = new QVBoxLayout(layoutWidget);
        verticalLayout_9->setObjectName("verticalLayout_9");
        verticalLayout_9->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        btnGuardar = new QPushButton(layoutWidget);
        btnGuardar->setObjectName("btnGuardar");
        btnGuardar->setFont(font);
        btnGuardar->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnGuardar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));

        horizontalLayout_5->addWidget(btnGuardar);

        btnEliminarRegistro = new QPushButton(layoutWidget);
        btnEliminarRegistro->setObjectName("btnEliminarRegistro");
        btnEliminarRegistro->setFont(font);
        btnEliminarRegistro->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnEliminarRegistro->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));

        horizontalLayout_5->addWidget(btnEliminarRegistro);


        verticalLayout_9->addLayout(horizontalLayout_5);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        btnPrimero = new QPushButton(layoutWidget);
        btnPrimero->setObjectName("btnPrimero");
        btnPrimero->setFont(font);
        btnPrimero->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnPrimero->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));

        horizontalLayout_4->addWidget(btnPrimero);

        btnAnterior = new QPushButton(layoutWidget);
        btnAnterior->setObjectName("btnAnterior");
        btnAnterior->setFont(font);
        btnAnterior->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnAnterior->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));

        horizontalLayout_4->addWidget(btnAnterior);

        btnSiguiente = new QPushButton(layoutWidget);
        btnSiguiente->setObjectName("btnSiguiente");
        btnSiguiente->setFont(font);
        btnSiguiente->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnSiguiente->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));

        horizontalLayout_4->addWidget(btnSiguiente);

        btnUltimo = new QPushButton(layoutWidget);
        btnUltimo->setObjectName("btnUltimo");
        btnUltimo->setFont(font);
        btnUltimo->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnUltimo->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));

        horizontalLayout_4->addWidget(btnUltimo);


        verticalLayout_9->addLayout(horizontalLayout_4);

        tabWidget->addTab(tab_4, QString());
        tab_5 = new QWidget();
        tab_5->setObjectName("tab_5");
        gbxTab3 = new QGroupBox(tab_5);
        gbxTab3->setObjectName("gbxTab3");
        gbxTab3->setGeometry(QRect(30, 140, 1071, 471));
        gbxTab3->setFont(font2);
        verticalLayout_4 = new QVBoxLayout(gbxTab3);
        verticalLayout_4->setObjectName("verticalLayout_4");
        dgvHistorialClientes = new QTableWidget(gbxTab3);
        dgvHistorialClientes->setObjectName("dgvHistorialClientes");
        dgvHistorialClientes->setFont(font);

        verticalLayout_4->addWidget(dgvHistorialClientes);

        verticalLayoutWidget_3 = new QWidget(tab_5);
        verticalLayoutWidget_3->setObjectName("verticalLayoutWidget_3");
        verticalLayoutWidget_3->setGeometry(QRect(750, 20, 351, 111));
        verticalLayout_3 = new QVBoxLayout(verticalLayoutWidget_3);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        lblHora_3 = new QLabel(verticalLayoutWidget_3);
        lblHora_3->setObjectName("lblHora_3");
        lblHora_3->setFont(font1);
        lblHora_3->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblHora_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_3->addWidget(lblHora_3);

        lblFecha_3 = new QLabel(verticalLayoutWidget_3);
        lblFecha_3->setObjectName("lblFecha_3");
        lblFecha_3->setFont(font1);
        lblFecha_3->setStyleSheet(QString::fromUtf8("color: #2E4053;\n"
"background-color: #EAECEE;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        lblFecha_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_3->addWidget(lblFecha_3);

        btnUndoHistorial = new QPushButton(tab_5);
        btnUndoHistorial->setObjectName("btnUndoHistorial");
        btnUndoHistorial->setGeometry(QRect(300, 40, 261, 61));
        btnUndoHistorial->setFont(font);
        btnUndoHistorial->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        btnUndoHistorial->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: rgb(240, 240, 240);\n"
"	color: rgb(0, 0, 0);\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(229, 241, 251);\n"
"}"));
        tabWidget->addTab(tab_5, QString());
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1129, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Veterinaria", nullptr));
        lblHora->setText(QString());
        lblFecha->setText(QString());
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "Datos del Cliente", nullptr));
        lblNombre->setText(QCoreApplication::translate("MainWindow", "Nombre del Due\303\261o:", nullptr));
        lblContacto->setText(QCoreApplication::translate("MainWindow", "Nro de Tel\303\251fono:", nullptr));
        lblCantidad->setText(QCoreApplication::translate("MainWindow", "Cantidad de Mascotas:", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "Datos de la Mascota", nullptr));
        lblNombre_4->setText(QCoreApplication::translate("MainWindow", "Nombre:", nullptr));
        lblContacto_4->setText(QCoreApplication::translate("MainWindow", "Tipo:", nullptr));
        lblEdadMascota->setText(QCoreApplication::translate("MainWindow", "Edad:", nullptr));
        lblCantidad_4->setText(QCoreApplication::translate("MainWindow", "Sexo:", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "Mascotas del Cliente", nullptr));
        btnRegistrar->setText(QCoreApplication::translate("MainWindow", "Registrar Cliente", nullptr));
        btnAddPet->setText(QCoreApplication::translate("MainWindow", "Agregar Mascota", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Registro de Clientes y Mascotas", nullptr));
        lblHora_4->setText(QString());
        lblFecha_4->setText(QString());
        gbxTab1->setTitle(QCoreApplication::translate("MainWindow", "Cola de Atenci\303\263n de los Clientes", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "Cola de Clientes", nullptr));
        gbxTab2->setTitle(QCoreApplication::translate("MainWindow", "Clientes Atendidos", nullptr));
        gbxPagado->setTitle(QCoreApplication::translate("MainWindow", "Cancelado", nullptr));
        btnrPagadoNo->setText(QCoreApplication::translate("MainWindow", " NO", nullptr));
        btnrPagadoSi->setText(QCoreApplication::translate("MainWindow", " SI", nullptr));
        lblContacto_2->setText(QCoreApplication::translate("MainWindow", "Nro de Tel\303\251fono:", nullptr));
        lblCantidad_2->setText(QCoreApplication::translate("MainWindow", "Cantidad de Mascotas:", nullptr));
        lblNombre_2->setText(QCoreApplication::translate("MainWindow", "Nombre del Due\303\261o:", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Hora de Llegada:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Total a pagar:", nullptr));
        lblHora_2->setText(QString());
        lblFecha_2->setText(QString());
        btnAtender->setText(QCoreApplication::translate("MainWindow", "Atender", nullptr));
        btnUndoAtender->setText(QCoreApplication::translate("MainWindow", "Deshacer Atenci\303\263n", nullptr));
        btnGuardar->setText(QCoreApplication::translate("MainWindow", "Guardar", nullptr));
        btnEliminarRegistro->setText(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
        btnPrimero->setText(QCoreApplication::translate("MainWindow", "Primero", nullptr));
        btnAnterior->setText(QCoreApplication::translate("MainWindow", "Anterior", nullptr));
        btnSiguiente->setText(QCoreApplication::translate("MainWindow", "Siguiente", nullptr));
        btnUltimo->setText(QCoreApplication::translate("MainWindow", "\303\232ltimo", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("MainWindow", "Atenci\303\263n a los Clientes", nullptr));
        gbxTab3->setTitle(QCoreApplication::translate("MainWindow", "Historial de Clientes", nullptr));
        lblHora_3->setText(QString());
        lblFecha_3->setText(QString());
        btnUndoHistorial->setText(QCoreApplication::translate("MainWindow", "Deshacer la \303\232ltima Acci\303\263n", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_5), QCoreApplication::translate("MainWindow", " Historial de Clientes", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
