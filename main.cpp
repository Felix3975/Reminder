// ============================================
// 喝水提醒程序——初代版
// ============================================

#include <windows.h>  // Windows API头文件
#include <ctime>      //时间函数
#include <string>     // 字符串处理
#include <fstream>    // 文件操作（用于记录喝水时间）

// 1.做什么先得有什么，初始化窗口
HWND g_hwnd;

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
    
    return 0;
}