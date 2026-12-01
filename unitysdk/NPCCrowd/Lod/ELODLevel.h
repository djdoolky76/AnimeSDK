#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int ELODLevel_TypeDefinitionIndex = 79236;

	enum class ELODLevel : ::System::UInt32
	{
		LOD4 = 4,
		LOD1 = 1,
		LOD2 = 2,
		EnumSize = 5,
		LOD3 = 3,
		LOD0 = 0,
		Undefined = 7,
	};
}
