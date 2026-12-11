#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RendererType_TypeDefinitionIndex = 47294;

	enum class RendererType : ::System::Int32
	{
		Custom = 0,
		UniversalRenderer = 1,
		_2DRenderer = 2,
		ForwardRenderer = 1,
	};
}
