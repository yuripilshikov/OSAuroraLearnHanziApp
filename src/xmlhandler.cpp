#include "xmlhandler.h"

#include <QFile>
#include <QDebug>
#include <QXmlStreamReader>
#include "svgpath.h"

XmlHandler::XmlHandler()
{

}

QList<Hanzi> XmlHandler::readXML(const QString &path)
{
    qDebug() << "<<< < Reading XML...";
    QList<Hanzi> hanziList;

    QFile* file = new QFile(path);
    if(!file->open(QIODevice::ReadOnly | QIODevice::Text))
    {
        qDebug() << "ERROR opening XML file";
        return hanziList;
    }

    QXmlStreamReader reader;
    reader.setDevice(file);
    if(reader.readNextStartElement())
    {
        if(reader.name() == "hanzilist")
        {
            while(reader.readNextStartElement())
            {
                if(reader.name() == "word")
                {
                    QChar hanzi = '\0';
                    QString pinying{};
                    QString translation{};
                    QList<QChar> components{};
                    int strokecount = 0;
                    QString svg{};

                    while(reader.readNextStartElement())
                    {
                        if(reader.name() == "hanzi")
                        {
                            QString str = reader.readElementText();
                            hanzi = str[0];
                        }
                        else if(reader.name() == "pinying")
                        {
                            pinying = reader.readElementText();
                        }
                        else if(reader.name() == "translation")
                        {
                            translation = reader.readElementText();
                        }
                        else if(reader.name() == "components")
                        {
                            while(reader.readNextStartElement())
                            {
                                if(reader.name() == "component")
                                {
                                    components.push_back(reader.readElementText()[0]);
                                }
                                else
                                {
                                    reader.skipCurrentElement();
                                }
                            }
                        }
                        else if(reader.name() == "strokeCount")
                        {
                            strokecount = reader.readElementText().toInt();
                        }
                        else if(reader.name() == "svg")
                        {
                            while(reader.readNextStartElement())
                            {
                                if(reader.name() == "path")
                                {
                                    QString style = reader.attributes().value("style").toString();
                                    QString d = reader.attributes().value("d").toString();
                                    QString id = reader.attributes().value("id").toString();
                                    QString svg1 = QString("<path style=\"%1\" d=\"%2\" id=\"%3\"/>\n").arg(style).arg(d).arg(id);
                                    svg += svg1;
                                    reader.skipCurrentElement();
                                }
                                else
                                {
                                    reader.skipCurrentElement();
                                }
                            }
                        }
                        else reader.skipCurrentElement();
                    }

                    // create hanzi
                    Hanzi h{hanzi, pinying, translation, strokecount, svg};
                    h.setParts(components);
                    hanziList.push_back(h);
                }
                else
                {
                    reader.skipCurrentElement();
                }
            }
        }
    }
    if(reader.hasError()) qDebug() << reader.errorString();

    file->close();
    delete file;
    return hanziList;
}


