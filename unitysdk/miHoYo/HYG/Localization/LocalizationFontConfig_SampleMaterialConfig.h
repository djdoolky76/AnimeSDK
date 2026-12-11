#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_SampleMaterialConfig_TypeDefinitionIndex = 23135;

	struct alignas(8) LocalizationFontConfig_SampleMaterialConfig
	{
		::System::String* materialKey; // 0x10
		::System::String* matSuffix; // 0x18
		::System::String* sampleMatPath; // 0x20
	};
}
