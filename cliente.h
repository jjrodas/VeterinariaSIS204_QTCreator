#ifndef CLIENTE_H
#define CLIENTE_H

#include <QString>
#include <QDateTime>
#include <QVector>
#include "mascota.h"

class Cliente
{
public:
    QString nombreDuenio;
    QString contacto;
    QDateTime horaLlegada;
    int cantMascotas;
    QVector<Mascota> mascotas;
    double costoTotal = 0.0;
    bool pagado = false;
    Cliente(){}
    Cliente(const QString &nombre, const QString &cel)
        : nombreDuenio(nombre), contacto(cel), horaLlegada(QDateTime::currentDateTime()) {}
    QString resumenMascotas() const {
        QStringList listaMascotas;
        for(const auto &m : mascotas)
            listaMascotas << QString("%1 (%2)").arg(m.nombre, m.tipo);
        return listaMascotas.join(", ");
    }
};

#endif // CLIENTE_H
