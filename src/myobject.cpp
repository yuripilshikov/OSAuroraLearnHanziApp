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

    for(auto const& entry : hanziList)
    {
        qDebug() << entry.translation() << " " << entry.strokeCount();
    }

    // write to database
    dbh.populateHanziList(hanziList);






}

QString getSubtree(QChar hanzi)
{

}


QString MyObject::getHTMLTree(QString const& hanzi)
{

    // получить из базы данных компоненты для этого hanzi
    qDebug() << "<<<<< Getting tree from DB...";
    QString str = dbh.componentsAsHtml(hanzi);

    QStringList ql = str.split(',');

    QString html = QString("<ul><li>%1 (%2) -- %3</li>").arg(ql[0]).arg(ql[1]).arg(ql[2]);

    // нас интересует ql[3] -- это список
    QString hList = ql[3];
    if(hList.length() > 0)
    {
        for(int i = 0; i < hList.length(); ++i)
        {
            QString s(hList[i]);
            html+= getHTMLTree(s);
        }
    }

    // рекурсивно запрашивать для каждого компонента под-дерево

    // вернуть HTML

    //QString str = "<ul><li>Русская кухня<ul><li>Уха бурлацкая</li><li>Бабушкина тюря</li><li>Растегай</li></ul></li><li>Молдавская кухня</li><li>Кавказская кухня</li><li>Прибалтийская кухня</li></ul>";

    html += "</li></ul>";

    return html;
}
