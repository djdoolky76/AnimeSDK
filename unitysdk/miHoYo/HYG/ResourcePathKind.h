#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourcePathKind_TypeDefinitionIndex = 20508;

	enum class ResourcePathKind : ::System::Int32
	{
		Any = 0,
		Sprite = 1,
		Texture2D = 2,
		Prefab = 3,
		Material = 4,
		AudioClip = 5,
	};
}
