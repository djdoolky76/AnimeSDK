#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify_DetailOneofCase_TypeDefinitionIndex = 38908;

	enum class WorldIncidentBriefNotify_DetailOneofCase : ::System::Int32
	{
		None = 0,
		AllData = 10,
		SyncData = 11,
		RemoveData = 12,
	};
}
