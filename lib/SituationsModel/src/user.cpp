#include "SituationsModel/user.h"

namespace Model {

User::User(QObject* parent)
    : QObject(parent)
    , mContacts(new ContactList(this))
    , mPackages(new PackageList(this)) {}

ContactList* User::contacts() const {
    return mContacts;
}

PackageList* User::packages() const {
    return mPackages;
}

User::CallState User::callState() const {
    return mCallState;
}

void User::setCallState(CallState callState) {
    if(callState != mCallState) {
        mCallState = callState;
        emit callStateChanged(callState);
    }
}

const QString& User::locale() const {
    return mLocale;
}

void User::setLocale(const QString& locale) {
    if(locale != mLocale) {
        mLocale = locale;
        emit localeChanged(locale);
    }
}

void User::reset() {
    mContacts->reset({});
    mPackages->reset({});

    setCallState(CallState::CallStateNone);
    setLocale(QString());
}

} // namespace Model
