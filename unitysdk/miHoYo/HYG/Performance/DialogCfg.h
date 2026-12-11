#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogCfg_NextRule.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogCfg_SourceType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0D4410)
#define MIHOYO_HYG_PERFORMANCE_DIALOGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC0D4670)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogCfg_TypeDefinitionIndex = 11515;

	class DialogCfg : public ::System::Object
	{
	public:
		::System::Int32 textId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* pTimelineId; // 0x18
		::System::String* speakerKey; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* speakerKeys; // 0x28
		::System::String* voiceId; // 0x30
		::System::UInt32 voidOverride; // 0x38
		::System::Byte _padding1[0x4];
		::System::String* fakeName; // 0x40
		::miHoYo::HYG::Localization::LocalizationString* fakeName_l10n; // 0x48
		::System::String* content; // 0x50
		::miHoYo::HYG::Localization::LocalizationString* content_l10n; // 0x58
		::miHoYo::HYG::Performance::DialogCfg_NextRule nextRule; // 0x60
		::System::Single guardPeriod; // 0x64
		::System::String* desc; // 0x68
		::System::String* voiceText; // 0x70
		::System::String* expressiveDesc; // 0x78
		::System::UInt32 phraseId; // 0x80
		::System::UInt32 textGuid; // 0x84
		::System::UInt32 frameStyleId; // 0x88
		::miHoYo::HYG::Performance::DialogCfg_SourceType sourceType; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
