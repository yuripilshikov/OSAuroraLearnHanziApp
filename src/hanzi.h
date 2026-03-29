#ifndef HANZI_H
#define HANZI_H

#include <QChar>
#include <QString>
#include <QList>

#include "svgpath.h"

class Hanzi
{
    QChar m_hanzi;
    QString m_pinying;
    QString m_translation;
    QList<QChar> m_parts;
    int m_strokecount;
    QString m_svg;
public:
    Hanzi(QChar hanzi, QString const& pinying, QString const& translation, int strokeCount, QString const& svg);

    QChar hanzi() const {return m_hanzi;}
    QString const& pinying() const {return m_pinying;}
    QString const& translation() const {return m_translation;}
    int strokeCount() const {return m_strokecount;}
    QString const& svg() const {return m_svg;}

    QString partsAsString() const;

    void setParts(QList<QChar> const& parts);
};

#endif // HANZI_H
