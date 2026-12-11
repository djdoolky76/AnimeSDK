#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResScalePolicyType.h"

namespace UnityEngine::Rendering { class PerformDynamicRes; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DynamicResolutionHandler_ScalerContainer_TypeDefinitionIndex = 54336;

	struct alignas(8) DynamicResolutionHandler_ScalerContainer
	{
		::UnityEngine::Rendering::DynamicResScalePolicyType type; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::PerformDynamicRes* method; // 0x18
	};
}
