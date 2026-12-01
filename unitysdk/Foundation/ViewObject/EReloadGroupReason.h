#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EReloadGroupReason_TypeDefinitionIndex = 52483;

	enum class EReloadGroupReason : ::System::Int32
	{
		Default = 0,
		TeamChange = 7,
		TeamAllDead_Revive = 5,
		GM = 2,
		GraphNode_ReloadGroup = 9,
		Unstuck = 3,
		GraphNode_ReloadSuite = 8,
		GraphNode_RollbackPoint = 6,
		ServerNotify = 1,
		TeamAllDead = 4,
	};
}
