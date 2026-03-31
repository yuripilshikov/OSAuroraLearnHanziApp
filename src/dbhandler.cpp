#include "dbhandler.h"

#include <QDebug>
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>

DBHandler::DBHandler()
{
}

bool DBHandler::createDatabase(const QString &path)
{
    return true;
}

bool DBHandler::initDatabase()
{
    QSqlDatabase db = QSqlDatabase::database();
    if(!db.isValid())
    {
        qDebug() << ">>> Connection is not valid: " << db.lastError();
        return false;
    }
    if(!db.open())
    {
        qDebug() << ">>> Cannot open database: " << db.lastError();
        return false;
    }

    QString str = "CREATE TABLE IF NOT EXISTS hanzi("
                  "id INTEGER PRIMARY KEY, hanzi VARCHAR, pinying VARCHAR, translation VARCHAR, partlist VARCHAR, strokecount INTEGER, svg VARCHAR);";
    QSqlQuery query(db);
    if(!query.prepare(str))
    {
        qDebug() << ">>> Create table query prepare failed: " << db.lastError();
        return false;
    }
    if(!query.exec())
    {
        qDebug() << ">>> Create table query execution failed: " << db.lastError();
        return false;
    }
    qDebug() << "<<<<<<<<<<<<< INIT DATABASE COMPLETED";
    return true;
}

bool DBHandler::clearDatabase()
{
    QSqlDatabase db = QSqlDatabase::database();
    if(!db.isValid())
    {
        qDebug() << ">>> Connection is not valid: " << db.lastError();
        return false;
    }
    if(!db.open())
    {
        qDebug() << ">>> Cannot open database: " << db.lastError();
        return false;
    }

    QString str = "DROP TABLE IF EXISTS hanzi;";
    QSqlQuery query(db);
    if(!query.prepare(str))
    {
        qDebug() << ">>> Create table query prepare failed: " << db.lastError();
        return false;
    }
    if(!query.exec())
    {
        qDebug() << ">>> Create table query execution failed: " << db.lastError();
        return false;
    }
    qDebug() << "<<<<<<<<<<<<< DROP DATABASE COMPLETED";
    return true;
}

bool DBHandler::insertData()
{

}

QVariant DBHandler::readData()
{

}

void DBHandler::populateHanziList(const QList<Hanzi> &hanziList)
{
    QSqlDatabase db = QSqlDatabase::database();
    if(!db.isValid())
    {
        qDebug() << ">>> Connection is not valid: " << db.lastError();
        return;
    }
    if(!db.open())
    {
        qDebug() << ">>> Cannot open database: " << db.lastError();
        return;
    }

    QString qstr = "INSERT INTO hanzi (id, hanzi, pinying, translation, partlist, strokecount, svg) "
                   "VALUES (:id, :hanzi, :pinying, :translation, :partlist, :strokecount, :svg);";
    QSqlQuery insertquery(db);
    if(!insertquery.prepare(qstr))
    {
        qDebug() << "Prepare SQL command failed! " << insertquery.lastError();
        return;
    }
    for(const auto& entry : hanziList)
    {
        insertquery.bindValue(":id", entry.hanzi().unicode());
        insertquery.bindValue(":hanzi", QString(entry.hanzi()));
        insertquery.bindValue(":pinying", entry.pinying());
        insertquery.bindValue(":translation", entry.translation());
        insertquery.bindValue(":partlist", entry.partsAsString());
        insertquery.bindValue(":strokecount", entry.strokeCount());
        insertquery.bindValue(":svg", entry.svg());

        if(!insertquery.exec())
        {
            qDebug() << "SQL command failed! " << insertquery.lastError();
            return;
        }
    }
    qDebug() << "<<<<<<<<<<<<<<<<<<<<<<< data inserted";
}

QString DBHandler::componentsAsHtml(const QString &hanzi)
{

    int hanziId = hanzi[0].unicode();
    qDebug() << "<<<<<<<<<<<<<<<<<< HANZI IS " << hanziId;

    QSqlDatabase db = QSqlDatabase::database();
    if(!db.isValid())
    {
        qDebug() << ">>> Connection is not valid: " << db.lastError();
        return "";
    }
    if(!db.open())
    {
        qDebug() << ">>> Cannot open database: " << db.lastError();
        return "";
    }

    QSqlQuery query(db);
    QString text = QString("SELECT hanzi, pinying, translation, partlist FROM hanzi WHERE id = %1").arg(hanziId);
    qDebug() << "<<<<<<<<<<<<<<<<<<< QUERY: " << text;
    query.exec(text);

    QString result;
    qDebug() << ">>>>>>>>>>> Query executed";
    while(query.next())
    {
        qDebug() << "abc";
        QString hanzi = query.value("hanzi").toString();
        QString pinying = query.value("pinying").toString();
        QString translation = query.value("translation").toString();
        QString partlist = query.value("partlist").toString();
        result = QString("%1,%2,%3,%4").arg(hanzi).arg(pinying).arg(translation).arg(partlist);
        qDebug() << "<<<<<<<<<<<<<<<<<< RESULT " << result;
    }
    qDebug() << "...";
    return result;
}

QString DBHandler::getSvg(const QString &hanzi)
{
    int hanziId = hanzi[0].unicode();
    qDebug() << "<<<<<<<<<<<<<<<<<< HANZI IS " << hanziId;

    QSqlDatabase db = QSqlDatabase::database();
    if(!db.isValid())
    {
        qDebug() << ">>> Connection is not valid: " << db.lastError();
        return "";
    }
    if(!db.open())
    {
        qDebug() << ">>> Cannot open database: " << db.lastError();
        return "";
    }

    QSqlQuery query(db);
    QString text = QString("SELECT svg FROM hanzi WHERE id = %1").arg(hanziId);
    qDebug() << "<<<<<<<<<<<<<<<<<<< QUERY: " << text;
    query.exec(text);

    QString result;
    while(query.next())
    {
        result = query.value("svg").toString();
    }
    return result;
}
