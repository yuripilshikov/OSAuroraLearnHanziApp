import QtQuick 2.0
import Sailfish.Silica 1.0
import ru.auroraos.HanziListModel 1.0

import ru.auroraos.MyObject 1.0

Page {
    MyObjectInCPP {
        id: myObjectInCPP
    }

    SilicaListView {
        header: PageHeader {
            title: qsTr("Hanzi list")
        }
        anchors.fill: parent

        delegate: ListItem {
            Label {
                anchors.verticalCenter: parent.verticalCenter
                x: Theme.horizontalPageMargin
                color: highlighted ? Theme.highlightColor : Theme.primaryColor
                text: model.hanzi + "(" + model.pinying + ") " + model.translation
            }
            onClicked: {
                pageStack.push(Qt.resolvedUrl("HanziPage.qml"), {"hanzi" : model.hanzi, "strokes": model.strokecount})
                //myObjectInCPP.test()
            }
        }
        model: hanziListModel
    }

    MyHanziListModel {
        id: hanziListModel
    }



}
