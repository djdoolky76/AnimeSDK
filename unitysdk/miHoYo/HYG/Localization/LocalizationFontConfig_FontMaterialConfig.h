#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FONTMATERIALCONFIG_GETMATERIALKEY_OFFSET UNITYSDK_OFFSET(0x9E381E0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_FontMaterialConfig_TypeDefinitionIndex = 23134;

	struct alignas(8) LocalizationFontConfig_FontMaterialConfig
	{
		::System::String* materialKey; // 0x10
		::System::String* material; // 0x18

		::System::String* GetMaterialKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FONTMATERIALCONFIG_GETMATERIALKEY_OFFSET))(this);
		}
	};
}
