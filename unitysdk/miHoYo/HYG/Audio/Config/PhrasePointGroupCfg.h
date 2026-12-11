#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class PhrasePointItemCfg; }

#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_FINDITEMBYID_OFFSET UNITYSDK_OFFSET(0xCD0CE40)
#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCD0CB80)
#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCD0CC40)
#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xCD0CC20)
#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD0CD00)
#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0CC70)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int PhrasePointGroupCfg_TypeDefinitionIndex = 16074;

	class PhrasePointGroupCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::String* desc; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::PhrasePointItemCfg*>* items; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Audio::Config::PhrasePointItemCfg* FindItemById(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Audio::Config::PhrasePointItemCfg*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTGROUPCFG_FINDITEMBYID_OFFSET))(this, F91819856C862CCF);
		}
	};
}
