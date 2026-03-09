import QtQuick 2.0
import Sailfish.Silica 1.0

Page {
    SilicaListView {
        header: PageHeader {
            title: qsTr("Список иероглифов")
        }
        anchors.fill: parent

        delegate: ListItem {
            Label {
                anchors.verticalCenter: parent.verticalCenter
                x: Theme.horizontalPageMargin
                color: highlighted ? Theme.highlightColor : Theme.primaryColor
                text: model.hanzi + "(" + model.pinying + ") " + model.meaning
            }
            onClicked: {
                pageStack.push(Qt.resolvedUrl("HanziPage.qml"), {"hanzi" : model.hanzi})
            }
        }
        model: ListModel {
            ListElement {
                hanzi: "貓"
                pinying: "māo"
                meaning: "кот"
            }
            ListElement {
                hanzi: "红"
                pinying: "hóng"
                meaning: "красный"
            }
        }
    }
}
