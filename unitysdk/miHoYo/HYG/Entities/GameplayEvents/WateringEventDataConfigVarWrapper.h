#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class BBE069982DBA5C9A;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVarArray_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xB817EC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB817D80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB818010)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB817D70)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int WateringEventDataConfigVarWrapper_TypeDefinitionIndex = 9040;

	class WateringEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarArray_1<::System::UInt64>* targetGuids; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isNpcFert; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcFertConfigId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void FillCustomEventData(::BBE069982DBA5C9A* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::BBE069982DBA5C9A*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
