#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcHouseBuildActionType_TypeDefinitionIndex = 31487;

	enum class NpcHouseBuildActionType : ::System::Int32
	{
		NpcHouseBuildActionNone = 0,
		NpcHouseBuildActionInit = 1,
		NpcHouseBuildActionChangeObjects = 2,
		NpcHouseBuildActionUpgrade = 3,
	};
}
