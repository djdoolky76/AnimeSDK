#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_STYLELANGUAGEOVERRIDE_GET_HASANYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAD30810)
#define MIHOYO_HYG_STYLELANGUAGEOVERRIDE_GET_HASCLOSINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAD307F0)
#define MIHOYO_HYG_STYLELANGUAGEOVERRIDE_GET_HASOPENINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAD307D0)
#define MIHOYO_HYG_STYLELANGUAGEOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD307C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StyleLanguageOverride_TypeDefinitionIndex = 5002;

	class StyleLanguageOverride : public ::System::Object
	{
	public:
		::Proto::LanguageType language; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* openingDefinition; // 0x18
		::System::String* closingDefinition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELANGUAGEOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasOpeningOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELANGUAGEOVERRIDE_GET_HASOPENINGOVERRIDE_OFFSET))(this);
		}

		::System::Boolean get_HasClosingOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELANGUAGEOVERRIDE_GET_HASCLOSINGOVERRIDE_OFFSET))(this);
		}

		::System::Boolean get_HasAnyOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELANGUAGEOVERRIDE_GET_HASANYOVERRIDE_OFFSET))(this);
		}
	};
}
