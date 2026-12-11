#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"

namespace System { class String; }

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_FontTypeProfileMapping_TypeDefinitionIndex = 23128;

	struct alignas(8) LocalizationFontConfig_FontTypeProfileMapping
	{
		::miHoYo::HYG::Localization::LanguageFontType fontType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* profileKey; // 0x18
	};
}
