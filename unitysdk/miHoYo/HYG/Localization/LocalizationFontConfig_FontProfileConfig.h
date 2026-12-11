#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_FontSpacingConfig.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FONTPROFILECONFIG_VALIDATEPROFILEMATERIALKEYS_OFFSET UNITYSDK_OFFSET(0x9E37E70)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_FontProfileConfig_TypeDefinitionIndex = 23130;

	struct alignas(8) LocalizationFontConfig_FontProfileConfig
	{
		::System::String* profileKey; // 0x10
		::System::String* Font; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* materials; // 0x20
		::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig spacing; // 0x28

		::System::Boolean ValidateProfileMaterialKeys(::System::Collections::Generic::List_1<::System::Object*>* ED80559D94927B72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FONTPROFILECONFIG_VALIDATEPROFILEMATERIALKEYS_OFFSET))(this, ED80559D94927B72);
		}
	};
}
