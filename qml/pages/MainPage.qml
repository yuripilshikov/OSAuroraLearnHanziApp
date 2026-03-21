import QtQuick 2.0
import Sailfish.Silica 1.0

Page {
    objectName: "mainPage"
    allowedOrientations: Orientation.All

    SilicaListView {
        header: PageHeader {
            title: qsTr("LearnHanzi")
        }
        anchors.fill: parent

        delegate: ListItem {
            Label {
                anchors.verticalCenter: parent.verticalCenter
                x: Theme.horizontalPageMargin
                color: highlighted ? Theme.highlightColor : Theme.primaryColor
                text: model.name
            }
            onClicked: {
                pageStack.push(Qt.resolvedUrl(model.page + ".qml"))
                //applicationWindow.currentPageName = model.name
            }
        }
        model: ListModel {
            ListElement {
                name: "Список пословиц"
                page: "ProverbListPage"
            }
            ListElement {
                name: "Список иероглифов"
                page: "HanziListPage"
            }
        }
    }
}
