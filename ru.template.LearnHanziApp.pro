TARGET = ru.template.LearnHanziApp

CONFIG += \
    auroraapp

PKGCONFIG += \

SOURCES += \
    src/main.cpp \
    src/treeitem.cpp \
    src/treemodel.cpp

HEADERS += \
    src/treeitem.h \
    src/treemodel.h

DISTFILES += \
    qml/pages/HanziListPage.qml \
    qml/pages/HanziPage.qml \
    qml/pages/ProverbListPage.qml \
    qml/pages/ProverbPage.qml \
    qml/tools/databaseconnector.js \
    rpm/ru.template.LearnHanziApp.spec \

AURORAAPP_ICONS = 86x86 108x108 128x128 172x172

CONFIG += auroraapp_i18n

TRANSLATIONS += \
    translations/ru.template.LearnHanziApp.ts \
    translations/ru.template.LearnHanziApp-ru.ts \
