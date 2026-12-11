#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_FontConfig_TypeDefinitionIndex = 23133;

	struct alignas(8) LocalizationFontConfig_FontConfig
	{
		::miHoYo::HYG::Localization::LanguageFontType fontType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Font; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* materials; // 0x20
	};
}
