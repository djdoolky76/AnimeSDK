#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolInstructionType_TypeDefinitionIndex = 15959;

	enum class ToolInstructionType : ::System::Byte
	{
		Equip = 0,
		Unequip = 1,
		TempEquip = 2,
		TempRelease = 3,
		SetPosture = 4,
		ManualUnequip = 5,
		SyncFromBridges = 6,
		SyncDressUp = 7,
		Acquire = 8,
		Release = 9,
		AtlHide = 10,
		AtlRestore = 11,
		ServerRestore = 12,
		ServerRemove = 13,
		ServerReplace = 14,
		UnequipAll = 15,
		PerformEquip = 16,
		PerformRelease = 17,
	};
}
