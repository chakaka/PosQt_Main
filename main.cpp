#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include  <QQmlContext>
#include "router.h"
int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    router routes;
    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("Router",&routes);
    const QUrl url(QStringLiteral("qrc:/PosQt_Main/main.qml"));
    engine.load(url);

    return app.exec();
}
