#include "hanzilistmodel.h"
#include <QSqlRecord>

HanziListModel::HanziListModel(QObject *parent) : QSqlTableModel(parent)
{
    init();
}

QVariant HanziListModel::data(const QModelIndex &index, int role) const
{
    if(!index.isValid()) return QVariant();
    if(index.row() >= rowCount()) return QVariant();
    if(role < Qt::UserRole) return QSqlTableModel::data(index, role);

    int columnIndex = role - Qt::UserRole - 1;
    QSqlRecord record = QSqlTableModel::record(index.row());
    return record.value(columnIndex);
}

void HanziListModel::init()
{
    setTable("hanzi");
    select();
}

QHash<int, QByteArray> HanziListModel::roleNames() const
{
    QHash<int, QByteArray> roles;
    roles[idRole] = "id";
    roles[hanziRole] = "hanzi";
    roles[pinyingRole] = "pinying";
    roles[translationRole] = "translation";
    roles[componentsRole] = "components";
    roles[strokecountRole] = "strokecount";
    roles[svgRole] = "svg";
    return roles;
}
