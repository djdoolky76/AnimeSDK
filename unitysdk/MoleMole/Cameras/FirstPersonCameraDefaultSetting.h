#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int FirstPersonCameraDefaultSetting_TypeDefinitionIndex = 73831;

	struct alignas(4) FirstPersonCameraDefaultSetting
	{
		::System::Single pitch; // 0x10
		::System::Single fieldOfView; // 0x14
		::System::Single yawOffset; // 0x18
		::System::Single roll; // 0x1C
	};
}
