#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TileSize_TypeDefinitionIndex = 48087;

	enum class TileSize : ::System::Int32
	{
		_8 = 8,
		_16 = 16,
		_32 = 32,
		_64 = 64,
	};
}
