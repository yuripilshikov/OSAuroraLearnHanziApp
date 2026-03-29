TARGET = ru.template.LearnHanziApp

QT += sql xml

CONFIG += \
    auroraapp

PKGCONFIG += \

SOURCES += \
    src/dbhandler.cpp \
    src/hanzi.cpp \
    src/hanzilistmodel.cpp \
    src/main.cpp \
    src/myobject.cpp \
    src/svghandler.cpp \
    src/svgpath.cpp \
    src/treehandler.cpp \
    src/xmlhandler.cpp

HEADERS += \
    src/dbhandler.h \
    src/hanzi.h \
    src/hanzilistmodel.h \
    src/myobject.h \
    src/svghandler.h \
    src/svgpath.h \
    src/treehandler.h \
    src/xmlhandler.h

DISTFILES += \
    qml/pages/HanziListPage.qml \
    qml/pages/HanziPage.qml \
    qml/pages/ProverbListPage.qml \
    qml/pages/ProverbPage.qml \
    rpm/ru.template.LearnHanziApp.spec \

AURORAAPP_ICONS = 86x86 108x108 128x128 172x172

CONFIG += auroraapp_i18n

TRANSLATIONS += \
    translations/ru.template.LearnHanziApp.ts \
    translations/ru.template.LearnHanziApp-ru.ts \
