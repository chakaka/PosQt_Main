#include "router.h"

router::router(QObject* parent)
    : QObject(parent)
{
}

void router::go(const QString& route, const QVariantMap& params)
{
    emit pushRequested(route, params);
}



void router::back(){emit popRequested();}
