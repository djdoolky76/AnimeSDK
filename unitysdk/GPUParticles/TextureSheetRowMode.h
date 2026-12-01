#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int TextureSheetRowMode_TypeDefinitionIndex = 18474;

	enum class TextureSheetRowMode : ::System::Int32
	{
		Custom = 0,
		Random = 1,
		MeshIndex = 2,
	};
}
