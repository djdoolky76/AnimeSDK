#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_VOICELOCALIZATIONPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C0FB0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int VoiceLocalizationPath_TypeDefinitionIndex = 12175;

	class VoiceLocalizationPath : public ::System::Object
	{
	public:
		::Proto::LanguageType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* languageName; // 0x18
		::System::String* languageDisplayName; // 0x20
		::System::String* folderName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_VOICELOCALIZATIONPATH__CTOR_OFFSET))(this);
		}
	};
}
