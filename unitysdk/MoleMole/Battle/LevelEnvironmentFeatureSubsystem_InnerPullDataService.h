#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIFJKLIBNFO.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_BATTLE_LEVELENVIRONMENTFEATURESUBSYSTEM_INNERPULLDATASERVICE_GET_PULLDATA_OFFSET UNITYSDK_OFFSET(0x108596B0)
#define MOLEMOLE_BATTLE_LEVELENVIRONMENTFEATURESUBSYSTEM_INNERPULLDATASERVICE_SET_PULLDATA_OFFSET UNITYSDK_OFFSET(0x108596C0)
#define MOLEMOLE_BATTLE_LEVELENVIRONMENTFEATURESUBSYSTEM_INNERPULLDATASERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x108596D0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int LevelEnvironmentFeatureSubsystem_InnerPullDataService_TypeDefinitionIndex = 49369;

	class LevelEnvironmentFeatureSubsystem_InnerPullDataService : public ::System::Object
	{
	public:
		::AIFJKLIBNFO _PullData_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_LEVELENVIRONMENTFEATURESUBSYSTEM_INNERPULLDATASERVICE__CTOR_OFFSET))(this);
		}

		::AIFJKLIBNFO get_PullData()
		{
			return ((::AIFJKLIBNFO(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_LEVELENVIRONMENTFEATURESUBSYSTEM_INNERPULLDATASERVICE_GET_PULLDATA_OFFSET))(this);
		}

		::System::Void set_PullData(::AIFJKLIBNFO value)
		{
			return ((::System::Void(*)(::PVOID, ::AIFJKLIBNFO))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_LEVELENVIRONMENTFEATURESUBSYSTEM_INNERPULLDATASERVICE_SET_PULLDATA_OFFSET))(this, value);
		}
	};
}
