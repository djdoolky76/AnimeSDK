#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_RuntimeFallbackStageConfig_TypeDefinitionIndex = 23127;

	struct alignas(8) LocalizationFontConfig_RuntimeFallbackStageConfig
	{
		::System::String* stageKey; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* fontTypeProfiles; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* unicodeRanges; // 0x20
	};
}
