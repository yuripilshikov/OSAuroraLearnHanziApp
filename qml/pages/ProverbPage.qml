import QtQuick 2.0
import Sailfish.Silica 1.0

Page {
    property alias hanzi: myLabel.text
    property alias pinying: myLabel1.text
    property alias translation: myLabel2.text


    SilicaFlickable {
        id: flickable
        anchors.fill: parent
        contentWidth: column.width; contentHeight: column.height

        Column {
            id: column
            width: flickable.width
            spacing: Theme.paddingLarge

            PageHeader { title: qsTr("Proverb") }

            Label {
                id: myLabel
                anchors.left: parent.left
                anchors.leftMargin: Theme.horizontalPageMargin
                visible: true
            }
            Label {
                id: myLabel1
                anchors.left: parent.left
                anchors.leftMargin: Theme.horizontalPageMargin
                visible: true
                truncationMode: elide
            }

            Label {
                id: myLabel2
                anchors.left: parent.left
                anchors.leftMargin: Theme.horizontalPageMargin
                visible: true
                truncationMode: elide
            }
        }
    }
}
