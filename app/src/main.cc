#include "main-windows.hh"
#include <QApplication>
namespace app
{
int main(int argc ,char *argv[])
{
    QApplication app(argc,argv);
    auto main_windows = new MainWindows();
    return app.exec();
}
}
