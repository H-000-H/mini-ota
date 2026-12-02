#ifndef MAIN_WINDOWS_HH
#define MAIN_WINDOWS_HH
#include "qobject.h"
#include <qtmetamacros.h>
namespace app
{
    class MainWindows : public QObject
    {
        Q_OBJECT
    public:
        explicit MainWindows(QObject *parent = nullptr);
        ~MainWindows();
    private:
    };
}
#endif
