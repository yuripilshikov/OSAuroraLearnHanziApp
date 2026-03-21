#ifndef TREEMODEL_H
#define TREEMODEL_H

#include <QObject>
#include <QAbstractItemModel>

#include "treeitem.h"

class TreeModel : public QAbstractItemModel
{
    Q_OBJECT
    TreeItem* m_rootItem;


public:
    explicit TreeModel(QObject *parent = nullptr);

};

#endif // TREEMODEL_H
