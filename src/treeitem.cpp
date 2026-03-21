#include "treeitem.h"

TreeItem::TreeItem(const QList<QVariant> &data, TreeItem *parentItem)
    : m_itemData(data)
    , m_parentItem(parentItem)
{

}

TreeItem::~TreeItem()
{
    qDeleteAll(m_childItems);
}

void TreeItem::appendChild(TreeItem *child)
{
    m_childItems.append(child);
}

int TreeItem::childCount() const
{
    return m_childItems.count();
}

int TreeItem::fieldsCount() const
{
    return m_itemData.count();
}

TreeItem *TreeItem::parent()
{
    return m_parentItem;
}

QVariant TreeItem::data(int column) const
{
    if(column < 0 || column >= m_itemData.count())
        return QVariant();
    return m_itemData.value(column);
}

bool TreeItem::setData(int column, const QVariant &value)
{
    if(column < 0 || column >= m_itemData.count())
        return false;
    m_itemData[column] = value;
    return true;
}

int TreeItem::row() const
{
    TreeItem* current = const_cast<TreeItem*>(this);
    return m_parentItem ? m_parentItem->m_childItems.indexOf(current) : 0;
}

TreeItem *TreeItem::child(int row)
{
    if(row < 0 || row >= m_childItems.size())
        return nullptr;
    return m_childItems.value(row);
}
