#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E10B6723F74DDEC0;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0x8754C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8754DA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x8754D90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8754D80)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int ItemInfoEventDataConfigVarWrapper_TypeDefinitionIndex = 19185;

	class ItemInfoEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* itemConfigId; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* itemMakeGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void FillCustomEventData(::E10B6723F74DDEC0* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::E10B6723F74DDEC0*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
