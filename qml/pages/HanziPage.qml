import QtQuick 2.0
import Sailfish.Silica 1.0
//import "../treeview/ItemView.qml" as ItemView



Page {
    id: root
    property alias hanzi: myLabel.text


    // // Sample hierarchical data model
    // property var nestedModel: [
    //     {
    //         categoryName: "Fruits",
    //         items: ["Apple", "Banana", "Orange"]
    //     },
    //     {
    //         categoryName: "Vegetables",
    //         items: ["Carrot", "Broccoli", "Spinach", "Potato"]
    //     },
    //     {
    //         categoryName: "Dairy",
    //         items: ["Milk", "Cheese"]
    //     }
    // ]

    // Column {
    //     anchors.centerIn: parent
    //     spacing: 10

    //     // Outer Repeater
    //     Repeater {
    //         model: root.nestedModel
    //         delegate: Column { // Column acts as the container for each category
    //             spacing: 5

    //             // Display the category name
    //             Text {
    //                 text: modelData.categoryName
    //                 font.bold: true
    //                 //font.pixelSize: 16
    //             }

    //             // Inner Repeater
    //             Repeater {
    //                 model: modelData.items // Access the 'items' sub-array of the current modelData
    //                 delegate: Text {
    //                     text: " - " + modelData
    //                     //font.pixelSize: 14
    //                     // Accessing outer index is also possible if needed (e.g., parent.parent.index)
    //                 }
    //             }
    //         }
    //     }
    // }



    // Flickable {
    //     id: flick
    //     anchors.fill: parent
    //     clip: true
    //     contentHeight: col.implicitHeight
    //     property var mymodel: {
    //         "animals": {
    //             "big": {
    //                 "land": "elephants",
    //                 "water": "whales"
    //             },
    //             "small": {
    //                 "land": "mice",
    //                 "water": "fish"
    //             }
    //         },
    //         "plants": {
    //             "trees": "evergreens"
    //         }
    //     }

    //     Column {
    //         id: col
    //         Component.onCompleted: componentListView.createObject(this, {"objmodel":flick.mymodel});
    //     }

    //     Component {
    //         id: componentListView
    //         Repeater {
    //             id: repeater
    //             property var objmodel: ({})
    //             model: Object.keys(objmodel)

    //             Column {
    //                 anchors.leftMargin: 50
    //                 Button {

    //                     property var sprite: null
    //                     text: modelData
    //                     onClicked: {
    //                         if(sprite === null) {
    //                             if(typeof objmodel[modelData] === 'object')
    //                                 sprite = componentListView.createObject(parent, {"objmodel":objmodel[modelData]});
    //                         }
    //                         else
    //                             sprite.destroy()

    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }





    Label {
        id: myLabel
        anchors.centerIn: parent


    }

}
