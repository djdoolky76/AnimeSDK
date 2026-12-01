#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoCameraModeDefaultSettings_TypeDefinitionIndex = 89009;

	struct alignas(4) PhotoCameraModeDefaultSettings
	{
		::System::Single DepthOfFieldStrength; // 0x10
	};
}
