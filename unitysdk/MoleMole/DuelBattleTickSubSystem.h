#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class BDOOHAEFIKA;

#define MOLEMOLE_DUELBATTLETICKSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1C29BAC0)
#define MOLEMOLE_DUELBATTLETICKSUBSYSTEM_SCHEDULEENEMYACTION_OFFSET UNITYSDK_OFFSET(0x1C29BA20)
#define MOLEMOLE_DUELBATTLETICKSUBSYSTEM_SCHEDULEPLAYERTURNOVER_OFFSET UNITYSDK_OFFSET(0x1C29BA70)
#define MOLEMOLE_DUELBATTLETICKSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C29BE60)
#define MOLEMOLE_DUELBATTLETICKSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C29BE40)
#define MOLEMOLE_DUELBATTLETICKSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1C29BEA0)

namespace MoleMole
{
	inline static constexpr unsigned int DuelBattleTickSubSystem_TypeDefinitionIndex = 72353;

	class DuelBattleTickSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DuelBattleTickSubSystem_TypeDefinitionIndex)->GetStaticField(0xBC10);
		}
		// static const ::System::Single AutoStartRetryInterval; // 0x0
		::BDOOHAEFIKA* GameContext; // 0x10
		::System::Single _playerTurnOverDelay; // 0x18
		::System::Boolean _playerTurnOverScheduled; // 0x1C
		::System::Boolean _enemyActionScheduled; // 0x1D
		::System::Boolean _enemyTurnOverScheduled; // 0x1E
		::System::Byte _padding0[0x1];
		::System::Single _playerTurnOverTimer; // 0x20
		::System::Single _enemyTurnOverDelay; // 0x24
		::System::Single _enemyActionTimer; // 0x28
		::System::Single _enemyActionDelay; // 0x2C
		::System::Single _enemyTurnOverTimer; // 0x30
		::System::Single _autoStartRetryTimer; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DUELBATTLETICKSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DUELBATTLETICKSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void ScheduleEnemyAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DUELBATTLETICKSUBSYSTEM_SCHEDULEENEMYACTION_OFFSET))(this);
		}

		::System::Void SchedulePlayerTurnOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DUELBATTLETICKSUBSYSTEM_SCHEDULEPLAYERTURNOVER_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DUELBATTLETICKSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DUELBATTLETICKSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
