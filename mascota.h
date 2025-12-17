#ifndef MASCOTA_H
#define MASCOTA_H

#include <QString>
class Mascota
{
public:
    QString nombre;
    QString tipo;
    QString sexo;
    int edad = 0;
    Mascota(){}
    Mascota(const QString &n, const QString &t, const QString &s, int a)
        : nombre(n), tipo(t), sexo(s), edad(a){}
};

#endif // MASCOTA_H
