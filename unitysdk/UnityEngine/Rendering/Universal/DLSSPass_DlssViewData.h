#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_Resolution.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_DlssViewData_TypeDefinitionIndex = 47490;

	struct alignas(4) DLSSPass_DlssViewData
	{
		::UnityEngine::DLSSQuality perfQuality; // 0x10
		::UnityEngine::Rendering::Universal::DLSSPass_Resolution inputRes; // 0x14
		::UnityEngine::Rendering::Universal::DLSSPass_Resolution outputRes; // 0x1C
		::System::Single sharpness; // 0x24
		::System::Single jitterX; // 0x28
		::System::Single jitterY; // 0x2C
		::System::Boolean reset; // 0x30
	};
}
