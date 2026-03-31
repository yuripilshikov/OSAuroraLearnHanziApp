#ifndef DBHANDLER_H
#define DBHANDLER_H

#include <QString>
#include <QVariant>

#include "hanzi.h"

class DBHandler
{
public:
    DBHandler();

    bool createDatabase(QString const& path);
    bool initDatabase();
    bool clearDatabase();
    bool insertData();
    QVariant readData();

    void populateHanziList(QList<Hanzi> const& hanziList);

    QString componentsAsHtml(QString const& hanzi);
    QString getSvg(QString const& hanzi);
};

#endif // DBHANDLER_H
