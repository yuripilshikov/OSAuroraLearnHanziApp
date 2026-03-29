#ifndef XMLHANDLER_H
#define XMLHANDLER_H

#include "hanzi.h"
#include <QList>
#include <QString>

class XmlHandler
{

public:
    XmlHandler();

    QList<Hanzi> readXML(QString const& path);
};

#endif // XMLHANDLER_H
