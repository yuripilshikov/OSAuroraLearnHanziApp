#include "myobject.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QDebug>
#include <QDir>

#include "hanzi.h"

MyObject::MyObject(QObject *parent)
    : QObject(parent)
{
}

void MyObject::initDatabase(const QString &path)
{
    // Определение пути к базе данных в домашней директории приложения
    QDir dir(path);
    if (!dir.exists()) dir.mkpath(path);

    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName(path + "/myhanziapp.db");

    if (!db.open()) {
        qDebug() << "Ошибка: невозможно открыть базу данных" << db.lastError();
        return;
    }
    qDebug() << "<<<<<<<<<<<<<<<<< DATABASE CREATED!!!";
}

void MyObject::test()
{
    qDebug() << "<<<<<< TEST";
}

void MyObject::initDatabase()
{
    dbh.initDatabase();
}

void MyObject::clearDatabase()
{
    dbh.clearDatabase();
}

void MyObject::populateDB()
{

}

void MyObject::populateDbFromXml(const QString &path)
{
    qDebug() << "<<<<< " << path;

    QList<Hanzi> hanziList = xmlh.readXML(path);
    qDebug() << "<<<<<<<<<< HANZI LIST: " << hanziList.count();

    for(auto entry : hanziList)
    {
        qDebug() << entry.translation() << " " << entry.strokeCount();
    }

    // write to database
    dbh.populateHanziList(hanziList);






}
