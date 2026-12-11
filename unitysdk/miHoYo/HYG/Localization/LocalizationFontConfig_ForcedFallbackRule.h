#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_ForcedFallbackRule_TypeDefinitionIndex = 23129;

	struct alignas(8) LocalizationFontConfig_ForcedFallbackRule
	{
		::Proto::LanguageType language; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* characters; // 0x18
	};
}
