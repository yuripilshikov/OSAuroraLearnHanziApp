#ifndef MYOBJECT_H
#define MYOBJECT_H

#include <QObject>

#include "dbhandler.h"
#include "svghandler.h"
#include "treehandler.h"
#include "xmlhandler.h"

class MyObject : public QObject
{
    Q_OBJECT

    DBHandler dbh;
    SVGHandler svgh;
    TreeHandler treeh;
    XmlHandler xmlh;

public:
    explicit MyObject(QObject *parent = nullptr);

    // вызывается из main
    static void initDatabase(QString const& path);

    Q_INVOKABLE void test();

    Q_INVOKABLE void initDatabase();
    Q_INVOKABLE void clearDatabase();
    Q_INVOKABLE void populateDB();
    Q_INVOKABLE void populateDbFromXml(QString const& path);

    Q_INVOKABLE QString getHTMLTree(QString const& hanzi);

    Q_INVOKABLE QString getSVG(QString const& hanzi);
signals:


};

#endif // MYOBJECT_H
