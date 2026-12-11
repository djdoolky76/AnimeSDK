#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRDebugViewPass_HDRDebugPassId_TypeDefinitionIndex = 48160;

	enum class HDRDebugViewPass_HDRDebugPassId : ::System::Int32
	{
		CIExyPrepass = 0,
		DebugViewPass = 1,
	};
}
