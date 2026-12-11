#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FONTSPACINGCONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x9E36120)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_FontSpacingConfig_TypeDefinitionIndex = 23131;

	struct alignas(4) LocalizationFontConfig_FontSpacingConfig
	{
		::System::Single characterSpacing; // 0x10
		::System::Single wordSpacing; // 0x14
		::System::Single lineSpacing; // 0x18
		::System::Single paragraphSpacing; // 0x1C

		/*
		static ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig get_Default()
		{
			return ((::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FONTSPACINGCONFIG_GET_DEFAULT_OFFSET))();
		}
		*/
	};
}
