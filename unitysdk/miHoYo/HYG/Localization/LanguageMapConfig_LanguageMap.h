#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SystemLanguage.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageMapConfig_VideoAudioType.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_LANGUAGEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD49A530)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LanguageMapConfig_LanguageMap_TypeDefinitionIndex = 18666;

	class LanguageMapConfig_LanguageMap : public ::System::Object
	{
	public:
		::Proto::LanguageType languageType; // 0x10
		::UnityEngine::SystemLanguage systemLanguage; // 0x14
		::System::String* languageStr; // 0x18
		::System::String* areaCode; // 0x20
		::miHoYo::HYG::Localization::LanguageMapConfig_VideoAudioType audioTrackType; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* folderName; // 0x30
		::System::String* voiceFolderName; // 0x38
		::System::String* describe; // 0x40
		::System::String* languageDisplayName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_LANGUAGEMAP__CTOR_OFFSET))(this);
		}
	};
}
