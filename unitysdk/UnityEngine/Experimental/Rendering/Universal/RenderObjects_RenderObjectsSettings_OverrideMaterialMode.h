#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjects_RenderObjectsSettings_OverrideMaterialMode_TypeDefinitionIndex = 48235;

	enum class RenderObjects_RenderObjectsSettings_OverrideMaterialMode : ::System::Int32
	{
		None = 0,
		Material = 1,
		Shader = 2,
	};
}
