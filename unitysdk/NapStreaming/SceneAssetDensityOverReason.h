#pragma once
#include "unitysdk/unitysdk.h"

namespace NapStreaming
{
	inline static constexpr unsigned int SceneAssetDensityOverReason_TypeDefinitionIndex = 69430;

	enum class SceneAssetDensityOverReason : ::System::Int32
	{
		TEXTURE = 2,
		ANIMATION_CLIP = 32,
		OBJECT = 256,
		TEXTURE_BITS = 1,
		RENDERER = 128,
		VERTEX = 8,
		SKINNED_MESH = 64,
		LIGHT = 512,
		NONE = 0,
		PARTICLE = 16,
		MATERIAL = 4,
	};
}
