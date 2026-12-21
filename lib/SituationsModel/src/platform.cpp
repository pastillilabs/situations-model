#include "SituationsModel/platform.h"

namespace Model {

Platform::Platform(QObject* parent)
    : QObject(parent) {}

const QString& Platform::suPath() const {
    return mSuPath;
}

void Platform::setSuPath(const QString& suPath) {
    if(suPath != mSuPath) {
        mSuPath = suPath;
        emit suPathChanged(suPath);
    }
}

uint Platform::userId() const {
    return mUserId;
}

void Platform::setUserId(uint userId) {
    if(userId != mUserId) {
        mUserId = userId;
        emit userIdChanged(userId);
    }
}

int Platform::version() const {
    return mVersion;
}

void Platform::setVersion(int version) {
    if(version != mVersion) {
        mVersion = version;
        emit versionChanged(version);
    }
}

bool Platform::isRoot() const {
    return mRoot;
}

void Platform::setRoot(bool root) {
    if(root != mRoot) {
        mRoot = root;
        emit rootChanged(root);
    }
}

} // namespace Model
