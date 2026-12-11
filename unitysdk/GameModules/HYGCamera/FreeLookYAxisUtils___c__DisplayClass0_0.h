#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Cinemachine { class CinemachineFreeLook; }

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int FreeLookYAxisUtils___c__DisplayClass0_0_TypeDefinitionIndex = 25350;

	struct alignas(8) FreeLookYAxisUtils___c__DisplayClass0_0
	{
		::Cinemachine::CinemachineFreeLook* freeLook; // 0x10
		::System::Single targetElevation; // 0x18
	};
}
