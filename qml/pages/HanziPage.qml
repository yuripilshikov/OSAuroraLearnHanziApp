import QtQuick 2.0
import Sailfish.Silica 1.0
import Sailfish.Pickers 1.0

import ru.auroraos.MyObject 1.0

Page {
    id: root
    property alias hanzi: myLabel.text
    property alias strokes: myLabel1.text

    MyObjectInCPP {
        id: myObjectInCPP
    }

    SilicaFlickable {
        id: flickable
        anchors.fill: parent
        contentWidth: column.width; contentHeight: column.height

        Column {
            id: column
            width: flickable.width
            spacing: Theme.paddingLarge

            PageHeader { title: qsTr("Hanzi") }

            Label {
                id: myLabel
                font.pixelSize: Theme.fontSizeLarge
                width: parent.width
                horizontalAlignment: Text.AlignHCenter
                anchors.left: parent.left
                anchors.leftMargin: Theme.horizontalPageMargin
                visible: true
            }
            Label {
                id: myLabel1
                anchors.left: parent.left
                anchors.leftMargin: Theme.horizontalPageMargin
                visible: false
            }

            Text {
                textFormat: Text.RichText
                wrapMode: TextEdit.WordWrap
                anchors.leftMargin: Theme.horizontalPageMargin
                //anchors.centerIn: parent
                width: parent.width - 2 * Theme.horizontalPageMargin
                color: Theme.primaryColor
                font.pixelSize: Theme.fontSizeLarge
                text: myObjectInCPP.getHTMLTree(hanzi);
            }

            //        Image {
            //            id: svgImage
            //            anchors.centerIn: parent
            //            width: 400
            //            height: 400
            //            sourceSize: Qt.size(400, 400)
            //            source: "data:image/svg+xml;utf8," + decodeURI("<?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"no\"?><svg width=\"256\" height=\"256\" viewBox=\"0 0 67.733332 67.733333\" version=\"1.1\" id=\"svg1\" inkscape:version=\"1.4 (86a8ad7, 2024-10-11)\ xmlns:inkscape=\"http://www.inkscape.org/namespaces/inkscape\" xmlns:sodipodi=\"http://sodipodi.sourceforge.net/DTD/sodipodi-0.dtd\" xmlns=\"http://www.w3.org/2000/svg\" xmlns:svg=\"http://www.w3.org/2000/svg\"> <sodipodi:namedview id=\"namedview1\" pagecolor=\"#ffffff\" bordercolor=\"#000000\" borderopacity=\"0.25\" inkscape:showpageshadow=\"2\" inkscape:pageopacity=\"0.0\" inkscape:pagecheckerboard=\"0\" inkscape:deskcolor=\"#d1d1d1\" inkscape:document-units=\"mm\" inkscape:zoom=\"2.9606624\" inkscape:cx=\"29.216435\" inkscape:cy=\"135.27378\" inkscape:window-width=\"2560\" inkscape:window-height=\"1377\" inkscape:window-x=\"-8\" inkscape:window-y=\"-8\" inkscape:window-maximized=\"1\" inkscape:current-layer=\"layer1\" /> <defs id=\"defs1\" /> <g inkscape:label=\"Слой 1\" inkscape:groupmode=\"layer\" id=\"layer1\">")
            //                    + decodeURI(myObjectInCPP.getSVG(hanzi)) + decodeURI("</g></svg>");
            //        }
        }
    }
}
