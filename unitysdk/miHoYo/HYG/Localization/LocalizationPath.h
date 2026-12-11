#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xC439440)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationPath_TypeDefinitionIndex = 12929;

	class LocalizationPath : public ::System::Object
	{
	public:
		::Proto::LanguageType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* languageName; // 0x18
		::System::String* languageDisplayName; // 0x20
		::System::String* textMapPath; // 0x28
		::System::String* srtPath; // 0x30
		::System::String* imagePath; // 0x38
		::System::String* fontPath; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATH__CTOR_OFFSET))(this);
		}
	};
}
