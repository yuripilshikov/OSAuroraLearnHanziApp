import QtQuick 2.0
import Sailfish.Silica 1.0
import Sailfish.Pickers 1.0

import ru.auroraos.MyObject 1.0

Page {
    id: root
    property alias hanzi: myLabel.text

    MyObjectInCPP {
        id: myObjectInCPP
    }

    Label {
        id: myLabel
        anchors.centerIn: parent
        visible: false
    }

    Text {
        textFormat: Text.RichText
        wrapMode: TextEdit.WordWrap
        anchors.centerIn: parent
        width: parent.width - 2 * Theme.horizontalPageMargin
        color: Theme.primaryColor
        text: myObjectInCPP.getHTMLTree(hanzi);
    }
}
