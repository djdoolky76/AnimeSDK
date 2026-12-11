#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryType_TypeDefinitionIndex = 33308;

	enum class MemoryType : ::System::Int32
	{
		Npc = 0,
		Invalid = 1,
		Global = 2,
		SceneItem = 3,
	};
}
