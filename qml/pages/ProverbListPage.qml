import QtQuick 2.0
import Sailfish.Silica 1.0

Page {
    SilicaListView {
        header: PageHeader {
            title: qsTr("Proverbs list")
        }
        anchors.fill: parent

        delegate: ListItem {
            Label {
                anchors.verticalCenter: parent.verticalCenter
                x: Theme.horizontalPageMargin
                color: highlighted ? Theme.highlightColor : Theme.primaryColor
                text: model.hanzi
            }
            onClicked: {
                pageStack.push(Qt.resolvedUrl("ProverbPage.qml"), {"hanzi" : model.hanzi, "pinying": model.pinying, "translation": model.translation})
            }
        }
        model: ListModel {
            ListElement {
                hanzi: "不管黑猫白猫，捉住老鼠就是好猫"
                pinying: "Bùguǎn hēi māo bái māo, zhuō zhù lǎoshǔ jiùshì hǎo māo"
                translation: "Неважно, черная кошка или белая, лишь бы она ловила мышей"
            }
        }
    }
}
