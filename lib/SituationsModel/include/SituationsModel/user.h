#pragma once

#include <SituationsModel/model_global.h>
#include <SituationsModel/contactlist.h>
#include <SituationsModel/packagelist.h>

#include <QString>
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
#include <QtQml/qqmlregistration.h>
#else
#define QML_ELEMENT
#endif

namespace Model {

/**
 * @brief The User class
 */
class MODEL_SHARED_EXPORT User : public QObject {
    Q_OBJECT
    QML_ELEMENT
    Q_PROPERTY(ContactList* contacts READ contacts CONSTANT)
    Q_PROPERTY(PackageList* packages READ packages CONSTANT)
    Q_PROPERTY(CallState callState READ callState WRITE setCallState NOTIFY callStateChanged)
    Q_PROPERTY(QString locale READ locale WRITE setLocale NOTIFY localeChanged)

public:
    enum class CallState {
        CallStateNone,
        CallStateRinging,
        CallStateActive
    };
    Q_ENUM(CallState);

public:
    explicit User(QObject* parent = nullptr);

    ContactList* contacts() const;
    PackageList* packages() const;

    CallState callState() const;
    void setCallState(CallState callState);

    const QString& locale() const;
    void setLocale(const QString& locale);

    void reset();

signals:
    void callStateChanged(Model::User::CallState callState);
    void localeChanged(const QString& locale);

private:
    ContactList* mContacts{nullptr};
    PackageList* mPackages{nullptr};

    CallState mCallState{CallState::CallStateNone};
    QString mLocale;
};

} // namespace Model
