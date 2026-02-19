// ============================================
// 喝水提醒程序——初代版
// ============================================

#include <windows.h>  // Windows API头文件
#include <ctime>      //时间函数
#include <string>     // 字符串处理
#include <fstream>    // 文件操作（用于记录喝水时间）

HWND g_hwnd;//初始化窗口
time_t lastReminder = 0;//上次提醒时间
const int interval = 30 * 60;//间隔时间，单位秒


//主函数
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance,
    LPSTR lpCmdLine, int nCmdShow) {

    // 2.定时器SetTime调用，每半个小时执行
    //使用定时器设定闹钟
    //返回定时器ID
    //返回值含义为是否设置成功
    SetTimer(g_hwnd, 1, 30000, NULL);

    // 3.窗口显示打印内容：该喝水了
    // 3.1Windows不会自动调用if，需要主动检查
    //    所以不是判断"时间到了"，而是判断"设置定时器是否成功"
    //    如果：现在的时间-上次提醒的时间>=30分钟（30*60）
    if () {

    }
    return 0;
}