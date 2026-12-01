#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int TeleportSelectionType_TypeDefinitionIndex = 78159;

	enum class TeleportSelectionType : ::System::Int32
	{
		Unknown = -1,
		Zhenzhen = 0,
		Hookshot = 1,
		BreakDoor = 2,
	};
}
