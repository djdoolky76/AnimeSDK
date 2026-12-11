#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderTargetType_TypeDefinitionIndex = 48199;

	enum class RenderTargetType : ::System::Int32
	{
		GBuffer0 = 0,
		GBuffer1 = 1,
		GBuffer2 = 2,
		GBuffer3 = 3,
		MotionVector = 10,
	};
}
