#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int TextureCompressionFailReason_TypeDefinitionIndex = 61006;

	enum class TextureCompressionFailReason : ::System::Int32
	{
		SourceDestroyed = 0,
		DestinationDestroyed = 1,
		GPUReadbackError = 2,
		InternalError = 3,
	};
}
