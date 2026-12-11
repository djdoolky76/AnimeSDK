#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class StandUpEventData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xB518470)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB518560)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB518680)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB518460)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int StandUpEventDataConfigVarWrapper_TypeDefinitionIndex = 7766;

	class StandUpEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isImmediateVar; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* forceVar; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void FillCustomEventData(::miHoYo::HYG::Entities::GameplayEvents::StandUpEventData* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::StandUpEventData*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
