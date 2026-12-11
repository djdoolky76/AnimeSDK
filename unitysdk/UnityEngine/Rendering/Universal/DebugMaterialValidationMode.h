#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugMaterialValidationMode_TypeDefinitionIndex = 61713;

	enum class DebugMaterialValidationMode : ::System::Int32
	{
		None = 0,
		Albedo = 1,
		Metallic = 2,
	};
}
