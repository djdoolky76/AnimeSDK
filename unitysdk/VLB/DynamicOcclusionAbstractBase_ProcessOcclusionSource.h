#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionAbstractBase_ProcessOcclusionSource_TypeDefinitionIndex = 59104;

	enum class DynamicOcclusionAbstractBase_ProcessOcclusionSource : ::System::Int32
	{
		RenderLoop = 0,
		OnEnable = 1,
		EditorUpdate = 2,
		User = 3,
	};
}
