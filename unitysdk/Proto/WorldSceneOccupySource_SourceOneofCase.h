#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_SourceOneofCase_TypeDefinitionIndex = 36524;

	enum class WorldSceneOccupySource_SourceOneofCase : ::System::Int32
	{
		None = 0,
		TaskSource = 10,
		AffairSource = 11,
		ActivitySource = 12,
		GameplaySource = 13,
		DecorationSource = 14,
		DefaultSource = 15,
	};
}
