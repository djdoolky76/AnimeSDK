#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_NPCDIARYSTYLECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAC49660)
#define MIHOYO_HYG_NPCDIARYSTYLECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAC495F0)
#define MIHOYO_HYG_NPCDIARYSTYLECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAC49640)
#define MIHOYO_HYG_NPCDIARYSTYLECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC49360)
#define MIHOYO_HYG_NPCDIARYSTYLECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAC49340)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryStyleCfg_TypeDefinitionIndex = 4617;

	class NpcDiaryStyleCfg : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* cardBgPath; // 0x18
		::System::String* smallCardIllustrationPath; // 0x20
		::System::String* bigCardIllustrationPath; // 0x28
		::System::String* bigCardStampIconPath; // 0x30
		::UnityEngine::Color headlineColor; // 0x38
		::UnityEngine::Color bgColor; // 0x48
		::UnityEngine::Color logoColor; // 0x58
		::UnityEngine::Color titleFontColor; // 0x68
		::UnityEngine::Color contentFontColor; // 0x78
		::System::String* postcardPos1IconPath; // 0x88
		::System::String* postcardPos2IconPath; // 0x90
		::System::String* postcardPos3IconPath; // 0x98
		::System::String* diaryIllustration1Path; // 0xA0
		::System::String* diaryIllustration2Path; // 0xA8
		::System::String* bookSpineTexturePath; // 0xB0
		::System::String* diaryArtWordPath; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSTYLECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSTYLECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSTYLECFG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSTYLECFG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSTYLECFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
