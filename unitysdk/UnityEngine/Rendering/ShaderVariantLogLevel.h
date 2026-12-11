#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderVariantLogLevel_TypeDefinitionIndex = 54363;

	enum class ShaderVariantLogLevel : ::System::Int32
	{
		Disabled = 0,
		OnlySRPShaders = 1,
		AllShaders = 2,
	};
}
