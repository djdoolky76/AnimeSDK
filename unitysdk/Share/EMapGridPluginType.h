#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EMapGridPluginType_TypeDefinitionIndex = 16033;

	enum class EMapGridPluginType : ::System::Int16
	{
		MainPathBendControl = 1,
		SetPathLayer = 3,
		RebuildStartEnd = 2,
		None = 0,
	};
}
