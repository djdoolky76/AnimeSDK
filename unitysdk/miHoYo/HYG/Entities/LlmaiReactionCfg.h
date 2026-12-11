#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LLMAIREACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC577460)
#define MIHOYO_HYG_ENTITIES_LLMAIREACTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC577500)
#define MIHOYO_HYG_ENTITIES_LLMAIREACTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC577450)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiReactionCfg_TypeDefinitionIndex = 13221;

	class LlmaiReactionCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::UInt32 webid; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIREACTIONCFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIREACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIREACTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
