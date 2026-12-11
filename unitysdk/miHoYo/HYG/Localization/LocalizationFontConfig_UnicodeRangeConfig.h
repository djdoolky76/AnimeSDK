#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_UNICODERANGECONFIG_CONTAINS_OFFSET UNITYSDK_OFFSET(0x9E38060)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_UNICODERANGECONFIG_ISVALID_OFFSET UNITYSDK_OFFSET(0x9E37FB0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_UnicodeRangeConfig_TypeDefinitionIndex = 23132;

	struct alignas(8) LocalizationFontConfig_UnicodeRangeConfig
	{
		::System::Int32 startCodePoint; // 0x10
		::System::Int32 endCodePoint; // 0x14
		::System::String* comment; // 0x18

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_UNICODERANGECONFIG_ISVALID_OFFSET))(this);
		}

		::System::Boolean Contains(::System::UInt32 F575B6102CAB36B6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_UNICODERANGECONFIG_CONTAINS_OFFSET))(this, F575B6102CAB36B6);
		}
	};
}
