import QtQuick 2.0
import Sailfish.Silica 1.0
//import "../treeview/ItemView.qml" as ItemView

import Sailfish.Pickers 1.0

Page {
    id: root
    property alias hanzi: myLabel.text



    Label {
        id: myLabel
        anchors.centerIn: parent
        visible: false
    }




}
