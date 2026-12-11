#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DynamicResolutionHandler_UpsamplerScheduleType_TypeDefinitionIndex = 54337;

	enum class DynamicResolutionHandler_UpsamplerScheduleType : ::System::Int32
	{
		BeforePost = 0,
		AfterDepthOfField = 1,
		AfterPost = 2,
	};
}
