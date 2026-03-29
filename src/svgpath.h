#ifndef SVGPATH_H
#define SVGPATH_H

#include <QString>

class SvgPath
{
    QString m_style;
    QString m_d;
    QString m_id;
public:
    SvgPath(QString const& style, QString const& d, QString const& id);

    QString const& style() {return m_style;}
    QString const& d() { return m_d;}
    QString const& id() {return m_id;}

    QString asXml();
};

#endif // SVGPATH_H
