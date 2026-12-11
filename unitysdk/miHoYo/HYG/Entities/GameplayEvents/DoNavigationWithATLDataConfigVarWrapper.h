#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class BCFFD247FFC57280;
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0x9F6A660)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F6A7B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x9F6A650)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F6A640)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DoNavigationWithATLDataConfigVarWrapper_TypeDefinitionIndex = 23541;

	class DoNavigationWithATLDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* targetPositionVar; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* moveCmdTypeVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* useName; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* atlName; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* atlTag; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* loopDuration; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void FillCustomEventData(::BCFFD247FFC57280* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::BCFFD247FFC57280*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
