#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DefaultMaterialType_TypeDefinitionIndex = 47267;

	enum class DefaultMaterialType : ::System::Int32
	{
		Standard = 0,
		Particle = 1,
		Terrain = 2,
		Sprite = 3,
		UnityBuiltinDefault = 4,
		SpriteMask = 5,
		Decal = 6,
	};
}
