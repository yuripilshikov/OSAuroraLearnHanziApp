#include "hanzi.h"

Hanzi::Hanzi(QChar hanzi, const QString &pinying, const QString &translation, int strokeCount, QString const& svg)
    : m_hanzi(hanzi)
    , m_pinying(pinying)
    , m_translation(translation)
    , m_strokecount(strokeCount)
    , m_svg(svg)
{
}

QString Hanzi::partsAsString() const
{
    if(m_parts.count() == 0) return "";
    QString s;
    for(auto const& ch : m_parts)
    {
        s += ch;
    }
    return s;
}

void Hanzi::setParts(const QList<QChar> &parts)
{
    for(auto p : parts)
    {
        m_parts.push_back(p);
    }
}

