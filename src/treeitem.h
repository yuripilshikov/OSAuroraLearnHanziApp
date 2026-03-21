#ifndef TREEITEM_H
#define TREEITEM_H
#include <QVariant>


class TreeItem
{    
    QList<QVariant> m_itemData;
    QList<TreeItem*> m_childItems;
    TreeItem* m_parentItem;
    bool m_root; // является корневым?

public:
    explicit TreeItem(const QList<QVariant>& data, TreeItem *parentItem = nullptr);
    ~TreeItem();

    void appendChild(TreeItem* child);
    int childCount() const;
    int fieldsCount() const;
    TreeItem* parent();
    QVariant data(int column) const;
    bool setData(int column, const QVariant& value);
    int row() const;
    TreeItem* child(int row);

};

#endif // TREEITEM_H
