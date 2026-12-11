#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int Terrain_MaterialType_TypeDefinitionIndex = 61090;

	enum class Terrain_MaterialType : ::System::Int32
	{
		BuiltInStandard = 0,
		BuiltInLegacyDiffuse = 1,
		BuiltInLegacySpecular = 2,
		Custom = 3,
	};
}
