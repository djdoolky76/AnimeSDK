#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAOEBECMLBP.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BBHHALNHJGF;
class HJHDHIOGGAI;
class KDCGOKLNPED_PJIAADBFLJH;
class OJIAGEGNGKJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }

#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_APPLYHUNTERFIELDS_OFFSET UNITYSDK_OFFSET(0x140AB230)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_CHECKANDNOTIFYAREAFULL_OFFSET UNITYSDK_OFFSET(0x140AA640)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_CLIENTSETZENKOVHUNTSTART_OFFSET UNITYSDK_OFFSET(0x140AB5F0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_GETSENDTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x140AAC70)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_GET_ZENKOVHUNTERMONSTER_OFFSET UNITYSDK_OFFSET(0x140A8BB0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_INITHUNTERDATA_OFFSET UNITYSDK_OFFSET(0x140A8F80)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ISEROSIONAREAFULL_OFFSET UNITYSDK_OFFSET(0x140AAF40)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONALERTSTARREACHED_OFFSET UNITYSDK_OFFSET(0x140AA0E0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x140A8BC0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONBIGSCENEDUNGEONEROSIONAREAUPDATE_OFFSET UNITYSDK_OFFSET(0x140AA150)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONBIGSCENEDUNGEONHUNTERSYNC_OFFSET UNITYSDK_OFFSET(0x140AB2D0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONBIGSCENESCENEDUNGEONEROSIONSYNC_OFFSET UNITYSDK_OFFSET(0x140AA290)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x140A9170)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONENTERBIGSCENEDUNGEON_OFFSET UNITYSDK_OFFSET(0x140A95A0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x140A9B10)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONRECONNECTFINISH_OFFSET UNITYSDK_OFFSET(0x140A95F0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_PROCESSHUNTERSTAGENOTIFY_OFFSET UNITYSDK_OFFSET(0x140A9CF0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_PROCESSPENDINGALERTSTARNOTIFY_OFFSET UNITYSDK_OFFSET(0x140A96A0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x140A9710)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_RESTOREALERTSTAR_OFFSET UNITYSDK_OFFSET(0x140AABC0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_SENDSINGLEALERTSTAREVENT_OFFSET UNITYSDK_OFFSET(0x140AAA20)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_SETZENKOVHUNTERMONSTER_OFFSET UNITYSDK_OFFSET(0x140AB640)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_SYNCHUNTERSTATISTICBYSTATE_OFFSET UNITYSDK_OFFSET(0x140AB420)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x140A9930)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x140AB6C0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x140AB730)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x140AB7C0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x140AB850)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x140AB8E0)
#define MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x140AB970)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovHunterSubsystem_TypeDefinitionIndex = 80697;

	class ZenkovHunterSubsystem
	{
	public:
		// static const ::System::UInt32 HunterStageHigher = 0x4; // 0x0
		// static const ::System::String* NormalHunterStageAbilityEvent; // 0x0
		// static const ::System::String* HighLevelHunterStageAbilityEvent; // 0x0
		// static const ::System::String* ZenKovAreaFullAbilityEvent; // 0x0
		// static const ::System::String* ZenkovAlertStartOneEvent; // 0x0
		// static const ::System::String* ZenkovAlertStartTwoEvents; // 0x0
		// static const ::System::String* ZenkovAlertStartThreeEvents; // 0x0
		::MoleMole::EntityHandle _zenkovHunterMonster; // 0x10
		::OJIAGEGNGKJ* HunterData; // 0x20
		::HAOEBECMLBP CurHunterState; // 0x28
		::System::Boolean _pendingStageNotify; // 0x2C
		::System::Boolean IsAreaFull; // 0x2D
		::System::Boolean IsEternalNight; // 0x2E
		::System::Byte _padding0[0x1];
		::System::UInt32 HunterStage; // 0x30
		::System::UInt32 _pendingAlertStar; // 0x34
		::System::UInt32 AlertStarStage; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_ZenkovHunterMonster()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_GET_ZENKOVHUNTERMONSTER_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnterBigSceneDungeon(::System::EventArgs* eventArgs)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONENTERBIGSCENEDUNGEON_OFFSET))(this, eventArgs);
		}

		::System::Void OnReconnectFinish(::System::EventArgs* eventArgs)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONRECONNECTFINISH_OFFSET))(this, eventArgs);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void OnBigSceneDungeonErosionAreaUpdate(::System::EventArgs* eventArgs)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONBIGSCENEDUNGEONEROSIONAREAUPDATE_OFFSET))(this, eventArgs);
		}

		::System::Void OnAlertStarReached(::System::UInt32 star)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONALERTSTARREACHED_OFFSET))(this, star);
		}

		::System::Void RestoreAlertStar(::System::UInt32 star)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_RESTOREALERTSTAR_OFFSET))(this, star);
		}

		::System::Void ProcessPendingAlertStarNotify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_PROCESSPENDINGALERTSTARNOTIFY_OFFSET))(this);
		}

		::System::Boolean SendSingleAlertStarEvent(::System::UInt32 alertStarNum)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_SENDSINGLEALERTSTAREVENT_OFFSET))(this, alertStarNum);
		}

		::MoleMole::Battle::Entity* GetSendTargetEntity()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_GETSENDTARGETENTITY_OFFSET))(this);
		}

		::System::Void OnBigSceneSceneDungeonErosionSync(::System::Boolean isEverNight)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONBIGSCENESCENEDUNGEONEROSIONSYNC_OFFSET))(this, isEverNight);
		}

		::System::Boolean IsErosionAreaFull(::KDCGOKLNPED_PJIAADBFLJH* donjonData)
		{
			return ((::System::Boolean(*)(::PVOID, ::KDCGOKLNPED_PJIAADBFLJH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ISEROSIONAREAFULL_OFFSET))(this, donjonData);
		}

		::System::Void CheckAndNotifyAreaFull(::KDCGOKLNPED_PJIAADBFLJH* donjonData)
		{
			return ((::System::Void(*)(::PVOID, ::KDCGOKLNPED_PJIAADBFLJH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_CHECKANDNOTIFYAREAFULL_OFFSET))(this, donjonData);
		}

		::System::Void InitHunterData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_INITHUNTERDATA_OFFSET))(this);
		}

		::System::Void OnBigSceneDungeonHunterSync(::BBHHALNHJGF* sync)
		{
			return ((::System::Void(*)(::PVOID, ::BBHHALNHJGF*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_ONBIGSCENEDUNGEONHUNTERSYNC_OFFSET))(this, sync);
		}

		::System::Void ApplyHunterFields(::OJIAGEGNGKJ* hunter)
		{
			return ((::System::Void(*)(::PVOID, ::OJIAGEGNGKJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_APPLYHUNTERFIELDS_OFFSET))(this, hunter);
		}

		::System::Void ClientSetZenKovHuntStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_CLIENTSETZENKOVHUNTSTART_OFFSET))(this);
		}

		::System::Void SetZenkovHunterMonster(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_SETZENKOVHUNTERMONSTER_OFFSET))(this, entityHandle);
		}

		::System::Void SyncHunterStatisticByState(::HAOEBECMLBP preHunterState)
		{
			return ((::System::Void(*)(::PVOID, ::HAOEBECMLBP))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_SYNCHUNTERSTATISTICBYSTATE_OFFSET))(this, preHunterState);
		}

		::System::Void ProcessHunterStageNotify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM_PROCESSHUNTERSTAGENOTIFY_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVHUNTERSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
