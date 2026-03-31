#include "myobject.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QDebug>
#include <QDir>

#include <QDomDocument>
#include <QDomNode>
#include <QDomElement>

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
    html += "</li></ul>";
    return html;
}

QString MyObject::getSVG(const QString &hanzi)
{

    /*
    1. Составлять XML из компонентов (руками)
    2. Получать и обрабатывать также
    */

    //QString str = QString("<?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"no\"?><svg width=\"256\" height=\"256\" viewBox=\"0 0 67.733332 67.733333\" version=\"1.1\" id=\"svg1\" inkscape:version=\"1.4 (86a8ad7, 2024-10-11)\ xmlns:inkscape=\"http://www.inkscape.org/namespaces/inkscape\" xmlns:sodipodi=\"http://sodipodi.sourceforge.net/DTD/sodipodi-0.dtd\" xmlns=\"http://www.w3.org/2000/svg\" xmlns:svg=\"http://www.w3.org/2000/svg\"> <sodipodi:namedview id=\"namedview1\" pagecolor=\"#ffffff\" bordercolor=\"#000000\" borderopacity=\"0.25\" inkscape:showpageshadow=\"2\" inkscape:pageopacity=\"0.0\" inkscape:pagecheckerboard=\"0\" inkscape:deskcolor=\"#d1d1d1\" inkscape:document-units=\"mm\" inkscape:zoom=\"2.9606624\" inkscape:cx=\"29.216435\" inkscape:cy=\"135.27378\" inkscape:window-width=\"2560\" inkscape:window-height=\"1377\" inkscape:window-x=\"-8\" inkscape:window-y=\"-8\" inkscape:window-maximized=\"1\" inkscape:current-layer=\"layer1\" /> <defs id=\"defs1\" /> <g inkscape:label=\"Слой 1\" inkscape:groupmode=\"layer\" id=\"layer1\">");

    //str += dbh.getSvg(hanzi);

    //str += QString("</g></svg>");

    //QDomDocument doc;
    //doc.setContent(str);

    //qDebug() << doc.toString();
    //return doc.toString();
    QString str = dbh.getSvg(hanzi);
    return str;
}
