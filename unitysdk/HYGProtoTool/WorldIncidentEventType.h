#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int WorldIncidentEventType_TypeDefinitionIndex = 38796;

	enum class WorldIncidentEventType : ::System::Int32
	{
		None = 0,
		UgcSave = 1,
		HomePlace = 2,
		FurniturePlace = 3,
	};
}
