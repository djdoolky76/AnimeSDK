#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ED6597750D6E790E;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xC92A350)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC92A460)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xC92A5B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC92A340)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int NPCShowOffEventDataConfigVarWrapper_TypeDefinitionIndex = 14907;

	class NPCShowOffEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* itemConfigIdVar; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* durationVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* sizeProportionVar; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isSPColorVar; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void FillCustomEventData(::ED6597750D6E790E* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::ED6597750D6E790E*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
