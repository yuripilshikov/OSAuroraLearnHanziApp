import QtQuick 2.0
import Sailfish.Silica 1.0

Page {
    property alias hanzi: myLabel.text


    Label {
        id: myLabel
        anchors.centerIn: parent

    }
}
