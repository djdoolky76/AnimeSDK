#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { class RTHandle; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscaler_Inputs_TypeDefinitionIndex = 47676;

	struct alignas(8) TemporalUpscaler_Inputs
	{
		::UnityEngine::Rendering::RTHandle* color; // 0x10
		::UnityEngine::Rendering::RTHandle* depth; // 0x18
		::UnityEngine::Rendering::RTHandle* motionVectors; // 0x20
	};
}
