#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class FD4E10F722DC65E3;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xD319AC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD319BB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD319D00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD319CF0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AISwitchToolEventDataConfigVarWrapper_TypeDefinitionIndex = 18068;

	class AISwitchToolEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* toolConfigId; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isImmediately; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isPerformHoldable; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void FillCustomEventData(::FD4E10F722DC65E3* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FD4E10F722DC65E3*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
