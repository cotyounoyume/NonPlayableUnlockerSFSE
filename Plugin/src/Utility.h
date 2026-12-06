#pragma once
#include "PCH.h"

namespace Utility
{
	//common
	// Console command executor.
	// The old Address Library ID 166307 (Console-Command-Runner-SF) became invalid when
	// IDs were renumbered in 1.15.216. These IDs come from Console Command Runner Updated
	// (github.com/Meridiano/StarfieldDLL, ConsoleCommandRunner/src/hpp/utility.hpp, v1.11.0).
	// On 1.16.244 (Address Library v22): 113576 -> RVA 0x1EA1E10, 938528 -> RVA 0x61E26B0.
	inline constexpr std::uint64_t ConsoleExecute_ID = 113576;
	inline constexpr std::uint64_t ConsoleManager_ID = 938528;

	void        Notification(std::string message);
	void        ExecuteCommandString(std::string command, std::string displayPrefix = "  ConsoleCommand: ");
	void        ExecuteCommandStringOnFormID(int formID, std::string subCommand);
	std::string num2hex(uint32_t formID, bool prefixOn = true, bool paddingOn = false);
	uint32_t    hex2num(std::string formID);

	//common
	bool             InGameScene();
	std::vector<int> DecomposeSlot(uint32_t value);
	bool             HasSlot(uint32_t value, int slot);
}