#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFISHINGEVENTDATABBKEYSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBCF9F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFISHINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCF9D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFISHINGEVENTDATABBKEYSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBCF9E0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionFishingEventDataBBKeySelector_TypeDefinitionIndex = 15605;

	class PerceptionFishingEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey FishConfigId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey FishEntityGuid; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFISHINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFISHINGEVENTDATABBKEYSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFISHINGEVENTDATABBKEYSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
