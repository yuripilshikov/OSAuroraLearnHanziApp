import QtQuick 2.0
import Sailfish.Silica 1.0
import Sailfish.Pickers 1.0
import ru.auroraos.MyObject 1.0

Page {
    objectName: "mainPage"
    allowedOrientations: Orientation.All

    MyObjectInCPP {
        id: myObjectInCPP
    }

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
            }
        }
        model: ListModel {
            ListElement {
                name: qsTr("Proverbs list")
                page: "ProverbListPage"
            }
            ListElement {
                name: qsTr("Word list")
                page: "ProverbListPage"
            }
            ListElement {
                name: qsTr("Hanzi list")
                page: "HanziListPage"
            }
        }

        PushUpMenu {
            MenuItem {
                text: qsTr("Init database")
                onClicked: myObjectInCPP.initDatabase()
            }
            MenuItem {
                text: qsTr("Read XML")
                onClicked: {
                    onClicked: pageStack.push(contentPickerPage)
                }
            }
            MenuItem {
                text: qsTr("Clear database")
                onClicked: myObjectInCPP.clearDatabase()
            }
            MenuLabel { text: qsTr("Service menu") }
        }
    }

    Component {
        id: contentPickerPage
        ContentPickerPage {
            title: "Select file"
            onSelectedContentPropertiesChanged: {
                myObjectInCPP.populateDbFromXml(selectedContentProperties.filePath)
            }
        }
    }
}
