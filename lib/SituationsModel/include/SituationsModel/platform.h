#pragma once

#include <SituationsModel/model_global.h>

#include <QObject>
#include <QString>
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
#include <QtQml/qqmlregistration.h>
#else
#define QML_ELEMENT
#endif

namespace Model {

/**
 * @brief The Platform class
 */
class MODEL_SHARED_EXPORT Platform : public QObject {
    Q_OBJECT
    QML_ELEMENT
    Q_PROPERTY(QString suPath READ suPath WRITE setSuPath NOTIFY suPathChanged)
    Q_PROPERTY(uint userId READ userId WRITE setUserId NOTIFY userIdChanged)
    Q_PROPERTY(int version READ version WRITE setVersion NOTIFY versionChanged)
    Q_PROPERTY(bool root READ isRoot WRITE setRoot NOTIFY rootChanged)

public:
    explicit Platform(QObject* parent = nullptr);

    const QString& suPath() const;
    void setSuPath(const QString& suPath);

    uint userId() const;
    void setUserId(uint userId);

    int version() const;
    void setVersion(int version);

    bool isRoot() const;
    void setRoot(bool root);

signals:
    void suPathChanged(const QString& suPath);
    void userIdChanged(uint userId);
    void versionChanged(int version);
    void rootChanged(bool root);

    // Methods
    void request(const QString& command);
    void reqStartClient();

    void indAboutToChangeCurrentUser(uint userId);
    void indCurrentUserChanged(uint userId);
    void indCurrentUserChangeFailed(uint userId);

private:
    QString mSuPath;
    uint mUserId{0};
    int mVersion{0};
    bool mRoot{false};
};

} // namespace Model
