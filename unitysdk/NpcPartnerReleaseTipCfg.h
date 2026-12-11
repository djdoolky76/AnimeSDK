#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NpcPartnerReleaseTipCfg_TipSource.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define NPCPARTNERRELEASETIPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x85E9B00)
#define NPCPARTNERRELEASETIPCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85E9C20)
#define NPCPARTNERRELEASETIPCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x85E9BA0)

inline static constexpr unsigned int NpcPartnerReleaseTipCfg_TypeDefinitionIndex = 184;

class NpcPartnerReleaseTipCfg : public ::System::Object
{
public:
	::miHoYo::HYG::Localization::TextMapContent* tipCancel; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* tipConfirm; // 0x18
	::miHoYo::HYG::Localization::TextMapContent* tipContent; // 0x20
	::System::String* name; // 0x28
	::miHoYo::HYG::Localization::TextMapContent* tipTitle; // 0x30
	::NpcPartnerReleaseTipCfg_TipSource tipSource; // 0x38
	::System::UInt32 tipId; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPARTNERRELEASETIPCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPARTNERRELEASETIPCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCPARTNERRELEASETIPCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
