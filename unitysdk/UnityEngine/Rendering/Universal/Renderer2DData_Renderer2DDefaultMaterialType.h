#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Renderer2DData_Renderer2DDefaultMaterialType_TypeDefinitionIndex = 48336;

	enum class Renderer2DData_Renderer2DDefaultMaterialType : ::System::Int32
	{
		Lit = 0,
		Unlit = 1,
		Custom = 2,
	};
}
