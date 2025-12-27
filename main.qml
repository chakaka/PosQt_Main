import QtQuick
import QtQuick.Controls.Windows
ApplicationWindow {
    width: 640
    height: 480
    visible: true
    title: qsTr("BrandPos");

    Text {
         id: name
         text: qsTr("text")
         anchors.centerIn: parent;
    }
    StackView{
     id:stack
     anchors.fill: parent
     initialItem:"Home.qml"
    }
    Connections{
      target:Router
           function onPushRequested(route,Params){
            stack.push(route,params);
            }
            function onPopRequested(){
                stack.pop();
           }
    }

}


