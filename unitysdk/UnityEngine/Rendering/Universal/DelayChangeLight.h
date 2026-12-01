#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPCNPBEJEOL.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DelayChangeLight_TypeDefinitionIndex = 27259;

	struct alignas(8) DelayChangeLight
	{
		::OPCNPBEJEOL delayOpt; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData; // 0x18
	};
}
