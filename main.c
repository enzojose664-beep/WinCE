#include <windows.h>

int WINAPI WinMain(
    HINSTANCE hInstance,
    HINSTANCE hPrevInstance,
    LPWSTR lpCmdLine,
    int nCmdShow)
{
    SHELLEXECUTEINFO sei = {0};
    sei.cbSize = sizeof(SHELLEXECUTEINFO);
    sei.lpVerb = L"open";

    /* Caminho do que o atalho vai abrir:
       Exemplo 1 (Explorer do WinCE): L"\\Windows\\explorer.exe"
       Exemplo 2 (App no cartão SD):    L"\\SDMMC\\MeuMenu\\menu.exe"
    */
    sei.lpFile = L"\\Windows\\explorer.exe";
    sei.nShow = SW_SHOWNORMAL;

    ShellExecuteEx(&sei);
    return 0;
}
