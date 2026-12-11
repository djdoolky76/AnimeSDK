#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/APVLeakReductionMode.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeShadingParameters_TypeDefinitionIndex = 54514;

	struct alignas(4) ProbeVolumeShadingParameters
	{
		::System::Single normalBias; // 0x10
		::System::Single viewBias; // 0x14
		::System::Boolean scaleBiasByMinDistanceBetweenProbes; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single samplingNoise; // 0x1C
		::System::Single weight; // 0x20
		::UnityEngine::Rendering::APVLeakReductionMode leakReductionMode; // 0x24
		::System::Single occlusionWeightContribution; // 0x28
		::System::Single minValidNormalWeight; // 0x2C
		::System::Int32 frameIndexForNoise; // 0x30
		::System::Single reflNormalizationLowerClamp; // 0x34
		::System::Single reflNormalizationUpperClamp; // 0x38
	};
}
