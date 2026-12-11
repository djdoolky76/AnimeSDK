#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_AlbedoDebugValidationPresetData_TypeDefinitionIndex = 47893;

	struct alignas(8) DebugDisplaySettingsMaterial_AlbedoDebugValidationPresetData
	{
		::System::String* name; // 0x10
		::UnityEngine::Color color; // 0x18
		::System::Single minLuminance; // 0x28
		::System::Single maxLuminance; // 0x2C
	};
}
