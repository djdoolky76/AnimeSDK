#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryMemoryParamType_TypeDefinitionIndex = 34632;

	enum class NpcDiaryMemoryParamType : ::System::Int32
	{
		None = 0,
		Time = 1,
		ItemId = 2,
		NpcId = 3,
		Count = 4,
	};
}
