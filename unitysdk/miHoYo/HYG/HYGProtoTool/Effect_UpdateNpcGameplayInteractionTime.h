#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATENPCGAMEPLAYINTERACTIONTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC92630)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATENPCGAMEPLAYINTERACTIONTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xAC92700)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATENPCGAMEPLAYINTERACTIONTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC92710)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_UpdateNpcGameplayInteractionTime_TypeDefinitionIndex = 4768;

	class Effect_UpdateNpcGameplayInteractionTime : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Int32 diffSeconds; // 0x10
		::System::UInt32 npcCfgId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATENPCGAMEPLAYINTERACTIONTIME__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATENPCGAMEPLAYINTERACTIONTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATENPCGAMEPLAYINTERACTIONTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
