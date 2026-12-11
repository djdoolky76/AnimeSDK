#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderVariantLogLevel_TypeDefinitionIndex = 47962;

	enum class ShaderVariantLogLevel : ::System::Int32
	{
		Disabled = 0,
		OnlyUniversalRPShaders = 1,
		AllShaders = 2,
	};
}
