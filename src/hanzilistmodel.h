#ifndef HANZILISTMODEL_H
#define HANZILISTMODEL_H

#include <QObject>
#include <QSqlTableModel>

class HanziListModel : public QSqlTableModel
{
    Q_OBJECT
public:
    explicit HanziListModel(QObject *parent = nullptr);

    enum Roles {
        idRole = Qt::UserRole + 1,
        hanziRole,
        pinyingRole,
        translationRole,
        componentsRole,
        strokecountRole,
        svgRole
    };

    Q_INVOKABLE QVariant data(const QModelIndex& index, int role) const override;
    Q_INVOKABLE void init();

    QHash<int, QByteArray> roleNames() const override;

};

#endif // HANZILISTMODEL_H
