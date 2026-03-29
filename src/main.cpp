#include <QtQuick>
#include <QQmlContext>
#include <QQmlApplicationEngine>
#include <auroraapp.h>

#include "myobject.h"
#include "hanzilistmodel.h"

int main(int argc, char *argv[])
{
    QScopedPointer<QGuiApplication> application(Aurora::Application::application(argc, argv));
    application->setOrganizationName(QStringLiteral("ru.template"));
    application->setApplicationName(QStringLiteral("LearnHanziApp"));


    QString path = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    MyObject::initDatabase(path);

    qmlRegisterType<MyObject>("ru.auroraos.MyObject", 1, 0, "MyObjectInCPP");

    qmlRegisterType<HanziListModel>("ru.auroraos.HanziListModel", 1, 0, "MyHanziListModel");

    QScopedPointer<QQuickView> view(Aurora::Application::createView());
    view->setSource(Aurora::Application::pathTo(QStringLiteral("qml/LearnHanziApp.qml")));
    view->show();

    return application->exec();
}
