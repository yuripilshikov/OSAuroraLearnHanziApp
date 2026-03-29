#include "svgpath.h"

SvgPath::SvgPath(const QString &style, const QString &d, const QString &id)
    : m_style(style)
    , m_d(d)
    , m_id(id)
{
}

QString SvgPath::asXml()
{
    // create string and return it
    // <path style="..." d="..." id="..."/>
    return QString("<path style=\"%1\" d=\"%2\" id=\"%3\"/>").arg(m_style).arg(m_d).arg(m_id);
}
