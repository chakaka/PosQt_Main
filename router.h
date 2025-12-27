#ifndef ROUTER_H
#define ROUTER_H
#include <QVariantMap>
#include <QObject>

class router : public QObject
{
    Q_OBJECT
public:
    explicit router(QObject* parent = nullptr);
    Q_INVOKABLE void go(const QString& route, const QVariantMap& params = QVariantMap());
    Q_INVOKABLE void back();

signals:
    void pushRequested(const QString &route,const QVariant &params);
    void popRequested();
};

#endif // ROUTER_H

