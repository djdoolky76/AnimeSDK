#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EC0A5021A11E4C60;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0x8E6E5C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E6E6A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6E5A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E6E5B0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int TurnInPlaceEventDataConfigVarWrapper_TypeDefinitionIndex = 21578;

	class TurnInPlaceEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* targetAngleVar; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* playbackRateVar; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void FillCustomEventData(::EC0A5021A11E4C60* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::EC0A5021A11E4C60*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
