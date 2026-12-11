#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER_GETRAWSHAREDCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xABA35F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABA3440)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER_REFRESHSHAREDCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xABA34E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xABA35E0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int CustomEventDataConfigVarWrapper_TypeDefinitionIndex = 4395;

	class CustomEventDataConfigVarWrapper : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* _data; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshSharedCustomEventData(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER_REFRESHSHAREDCUSTOMEVENTDATA_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* GetRawSharedCustomEventData()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CUSTOMEVENTDATACONFIGVARWRAPPER_GETRAWSHAREDCUSTOMEVENTDATA_OFFSET))(this);
		}
	};
}
