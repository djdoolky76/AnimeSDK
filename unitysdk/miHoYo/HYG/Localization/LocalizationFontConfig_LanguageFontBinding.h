#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_LanguageFontBinding_TypeDefinitionIndex = 23126;

	struct alignas(8) LocalizationFontConfig_LanguageFontBinding
	{
		::Proto::LanguageType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* fontTypeProfiles; // 0x18
	};
}
