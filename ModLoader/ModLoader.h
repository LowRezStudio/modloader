#pragma once
#include <fstream>
#include <iostream>
#include <filesystem>
#include <Windows.h>
#include <libloaderapi.h>
#include <string>

#include "Logger.h"
#include "ini.h"

namespace fs = std::filesystem;
using namespace mINI;

class ModLoader
{
public:
	void LoadMods();

private:
	Logger m_logger{ "PaladinsModLoader" };
	std::string m_modFolder = ".\\mods";
	DWORD m_loadDelay = 5000;
	bool m_showConsole = false;
	INIStructure m_ini;

	void ReadConfigFile();
	std::vector<std::pair<int64_t, std::string>> FindModsAndReadLoadOrders();
	void LoadDllMods();
	void OpenConsole();
	void OnLoadingDone();
};