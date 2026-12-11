#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ColorGradingMode.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessingData_TypeDefinitionIndex = 47356;

	struct alignas(4) PostProcessingData
	{
		::UnityEngine::Rendering::Universal::ColorGradingMode gradingMode; // 0x10
		::System::Int32 lutSize; // 0x14
		::System::Boolean useFastSRGBLinearConversion; // 0x18
		::System::Boolean supportDataDrivenLensFlare; // 0x19
	};
}
