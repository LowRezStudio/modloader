#include <Windows.h>

int main()
{
	SetEnvironmentVariableA("SteamAppId", "444090");
	ShellExecute(NULL, "open", "paladins.exe -log -hostx=127.0.0.1 -pid=402 -anon -eac_launcher_settings Settings64.json -seekfreeloadingPCConsole -eac_dir \"..\\EasyAntiCheat\" -EACTALT -noeac -eac-nop-loaded -replayfile=", NULL, NULL, SW_SHOWDEFAULT);
}