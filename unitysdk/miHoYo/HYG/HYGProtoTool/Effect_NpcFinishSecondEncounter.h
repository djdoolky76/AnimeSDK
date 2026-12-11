#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_NPCFINISHSECONDENCOUNTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA389CA0)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_NPCFINISHSECONDENCOUNTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA389C90)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_NPCFINISHSECONDENCOUNTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA389C80)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_NpcFinishSecondEncounter_TypeDefinitionIndex = 24698;

	class Effect_NpcFinishSecondEncounter : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt32 npcCfgId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_NPCFINISHSECONDENCOUNTER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_NPCFINISHSECONDENCOUNTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_NPCFINISHSECONDENCOUNTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
