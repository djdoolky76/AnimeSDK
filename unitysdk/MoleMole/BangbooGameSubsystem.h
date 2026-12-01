#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDEKKNCGBAO.h"
#include "unitysdk/JOEBKHPOLNH.h"
#include "unitysdk/MoleMole/Level/BangbooPlayType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameSubsystemBase.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class KDMCHHLHHMD;
class MDCBEEEMEFL;
class MPAPOJCEMLH;
class PAPJIEDCKHH;
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ADDBANGBOOEXPECTSELF_OFFSET UNITYSDK_OFFSET(0x14E138E0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEANDINITAIMANAGER_OFFSET UNITYSDK_OFFSET(0x14E16140)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEANDINITMOVINGWALLAIMANAGER_OFFSET UNITYSDK_OFFSET(0x14E16230)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEDEFAULTCHEATDETECTOR_OFFSET UNITYSDK_OFFSET(0x14E16430)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEORMODIFYCHEATDETECTOR_OFFSET UNITYSDK_OFFSET(0x14E16370)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_DESTROYMOVINGWALLAIMANAGER_OFFSET UNITYSDK_OFFSET(0x14E162D0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_DOHIDEORIBUDDY_OFFSET UNITYSDK_OFFSET(0x14E152B0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_DOUNSETBATTLEINOUTSTATE_OFFSET UNITYSDK_OFFSET(0x14E15110)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GETBANGBOOEXPECTSELF_OFFSET UNITYSDK_OFFSET(0x14E13A60)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GETQUESTID_OFFSET UNITYSDK_OFFSET(0x14E16C50)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_AIMANAGER_OFFSET UNITYSDK_OFFSET(0x14E16040)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_CHEATDETECTOR_OFFSET UNITYSDK_OFFSET(0x14E16060)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_EXITTELEPORTID_OFFSET UNITYSDK_OFFSET(0x14E138A0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_GAMESTATE_OFFSET UNITYSDK_OFFSET(0x14E15620)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_ISCOLLISIONENABLED_OFFSET UNITYSDK_OFFSET(0x14E15FF0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_ISINHENSHINBUDDYSTATUS_OFFSET UNITYSDK_OFFSET(0x14E13880)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_OFFSET UNITYSDK_OFFSET(0x14E15500)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_RESTARTTELEPORTID_OFFSET UNITYSDK_OFFSET(0x14E138C0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_HANDLEPARTYGAMECHEATENOTIFY_OFFSET UNITYSDK_OFFSET(0x14E17550)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14E13B00)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONCHANGETOAUTHORITY_OFFSET UNITYSDK_OFFSET(0x14E167B0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14E144B0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONGAMESTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14E15630)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONMARCELMOVETOPODIUM_OFFSET UNITYSDK_OFFSET(0x14E17250)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONMPPARTYGAMERESULTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0x14E16E90)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONREBORN_OFFSET UNITYSDK_OFFSET(0x14E164C0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONRESET_OFFSET UNITYSDK_OFFSET(0x14E16070)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14E147D0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_RECOVERDISPLAYENTITIES_OFFSET UNITYSDK_OFFSET(0x14E14DC0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_REGISTERAIBUDDY_OFFSET UNITYSDK_OFFSET(0x14E16530)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SAVEBEREPLACEENTITY_OFFSET UNITYSDK_OFFSET(0x14E14A60)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETEXITTELEPORTID_OFFSET UNITYSDK_OFFSET(0x14E15460)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETHENSHINBUDDYSTATUS_OFFSET UNITYSDK_OFFSET(0x14E15000)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETPLAYERMULTIPLAYSTATE_OFFSET UNITYSDK_OFFSET(0x14E13C80)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETRESTARTTELEPORTID_OFFSET UNITYSDK_OFFSET(0x14E154B0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_AIMANAGER_OFFSET UNITYSDK_OFFSET(0x14E16050)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_EXITTELEPORTID_OFFSET UNITYSDK_OFFSET(0x14E138B0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_GAMESTATE_OFFSET UNITYSDK_OFFSET(0x14E14A00)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_ISINHENSHINBUDDYSTATUS_OFFSET UNITYSDK_OFFSET(0x14E13890)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_RESTARTTELEPORTID_OFFSET UNITYSDK_OFFSET(0x14E138D0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM_UNREGISTERAIBUDDY_OFFSET UNITYSDK_OFFSET(0x14E16670)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E17850)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E17760)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14E17890)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14E17920)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14E179B0)

namespace MoleMole
{
	inline static constexpr unsigned int BangbooGameSubsystem_TypeDefinitionIndex = 55559;

	class BangbooGameSubsystem : public ::MoleMole::GameSubsystemBase
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BangbooGameSubsystem_TypeDefinitionIndex)->GetStaticField(0x10870);
		}
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* rankInfo; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* reachedPlayers; // 0x18
		::MoleMole::EntityHandle beReplacedEntityHandle; // 0x20
		::KDMCHHLHHMD* _aiManager; // 0x30
		::MoleMole::EntityHandle bangbooEntity; // 0x38
		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* refReplacedEntityHandles; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* quitPlayerSet; // 0x50
		::PAPJIEDCKHH* _cheatDetector; // 0x58
		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* _bangBooExpectSelf; // 0x60
		::JOEBKHPOLNH _gameState; // 0x68
		::System::Int32 levelEndTimeMs; // 0x6C
		::System::Int32 _exitTeleportID_k__BackingField; // 0x70
		::MoleMole::Level::BangbooPlayType curPlayType; // 0x74
		::System::Boolean IsInHenshinMazinger; // 0x78
		::System::Boolean isSlideAILevel; // 0x79
		::System::Boolean _isInHenshinBuddyStatus_k__BackingField; // 0x7A
		::System::Byte _padding0[0x1];
		::System::Int32 levelTotalTimeSeconds; // 0x7C
		::JOEBKHPOLNH curState; // 0x80
		::System::Int32 _restartTeleportID_k__BackingField; // 0x84
		::System::Int64 StopCountDownTime; // 0x88
		::System::Int64 StartCountDownTime; // 0x90
		::System::Int64 StartTimelineTime; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean get_isInHenshinBuddyStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_ISINHENSHINBUDDYSTATUS_OFFSET))(this);
		}

		::System::Void set_isInHenshinBuddyStatus(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_ISINHENSHINBUDDYSTATUS_OFFSET))(this, value);
		}

		::System::Int32 get_exitTeleportID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_EXITTELEPORTID_OFFSET))(this);
		}

		::System::Void set_exitTeleportID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_EXITTELEPORTID_OFFSET))(this, value);
		}

		::System::Int32 get_restartTeleportID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_RESTARTTELEPORTID_OFFSET))(this);
		}

		::System::Void set_restartTeleportID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_RESTARTTELEPORTID_OFFSET))(this, value);
		}

		::System::Void AddBangBooExpectSelf(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ADDBANGBOOEXPECTSELF_OFFSET))(this, entity);
		}

		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* GetBangBooExpectSelf()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GETBANGBOOEXPECTSELF_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void SaveBeReplaceEntity(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SAVEBEREPLACEENTITY_OFFSET))(this, entity);
		}

		::System::Void RecoverDisplayEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_RECOVERDISPLAYENTITIES_OFFSET))(this);
		}

		::System::Void SetHenshinBuddyStatus(::System::Boolean isInHenshin)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETHENSHINBUDDYSTATUS_OFFSET))(this, isInHenshin);
		}

		::System::Void DoUnsetBattleInOutState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_DOUNSETBATTLEINOUTSTATE_OFFSET))(this);
		}

		::System::Void DoHideOriBuddy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_DOHIDEORIBUDDY_OFFSET))(this);
		}

		::System::Void SetPlayerMultiPlayState(::System::Boolean isInPlay)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETPLAYERMULTIPLAYSTATE_OFFSET))(this, isInPlay);
		}

		::System::Void SetExitTeleportID(::System::Int32 teleportID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETEXITTELEPORTID_OFFSET))(this, teleportID);
		}

		::System::Void SetRestartTeleportID(::System::Int32 teleportID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SETRESTARTTELEPORTID_OFFSET))(this, teleportID);
		}

		static ::MoleMole::BangbooGameSubsystem* Get(::MDCBEEEMEFL* ins)
		{
			return ((::MoleMole::BangbooGameSubsystem*(*)(::MDCBEEEMEFL*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_OFFSET))(ins);
		}

		::JOEBKHPOLNH get_GameState()
		{
			return ((::JOEBKHPOLNH(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_GAMESTATE_OFFSET))(this);
		}

		::System::Void set_GameState(::JOEBKHPOLNH value)
		{
			return ((::System::Void(*)(::PVOID, ::JOEBKHPOLNH))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_GAMESTATE_OFFSET))(this, value);
		}

		::System::Boolean get_IsCollisionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_ISCOLLISIONENABLED_OFFSET))(this);
		}

		::KDMCHHLHHMD* get_AIManager()
		{
			return ((::KDMCHHLHHMD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_AIMANAGER_OFFSET))(this);
		}

		::System::Void set_AIManager(::KDMCHHLHHMD* value)
		{
			return ((::System::Void(*)(::PVOID, ::KDMCHHLHHMD*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_SET_AIMANAGER_OFFSET))(this, value);
		}

		::PAPJIEDCKHH* get_CheatDetector()
		{
			return ((::PAPJIEDCKHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GET_CHEATDETECTOR_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONRESET_OFFSET))(this);
		}

		::System::Void OnGameStateChanged(::JOEBKHPOLNH newState)
		{
			return ((::System::Void(*)(::PVOID, ::JOEBKHPOLNH))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONGAMESTATECHANGED_OFFSET))(this, newState);
		}

		::System::Void CreateAndInitAIManager(::HDEKKNCGBAO playType)
		{
			return ((::System::Void(*)(::PVOID, ::HDEKKNCGBAO))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEANDINITAIMANAGER_OFFSET))(this, playType);
		}

		::System::Void CreateAndInitMovingWallAIManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEANDINITMOVINGWALLAIMANAGER_OFFSET))(this);
		}

		::System::Void DestroyMovingWallAIManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_DESTROYMOVINGWALLAIMANAGER_OFFSET))(this);
		}

		::System::Void CreateOrModifyCheatDetector(::System::Single minLongFrameTime, ::System::Single minAvarageFps)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEORMODIFYCHEATDETECTOR_OFFSET))(this, minLongFrameTime, minAvarageFps);
		}

		::System::Void CreateDefaultCheatDetector()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_CREATEDEFAULTCHEATDETECTOR_OFFSET))(this);
		}

		::System::Void OnReborn(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONREBORN_OFFSET))(this, entity);
		}

		::System::Void RegisterAIBuddy(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_REGISTERAIBUDDY_OFFSET))(this, entity);
		}

		::System::Void UnregisterAIBuddy(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_UNREGISTERAIBUDDY_OFFSET))(this, entity);
		}

		::System::Void OnChangeToAuthority(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONCHANGETOAUTHORITY_OFFSET))(this, entity);
		}

		static ::System::Int32 GetQuestID()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_GETQUESTID_OFFSET))();
		}

		::System::Void OnMpPartyGameResultScNotify(::MPAPOJCEMLH* notify)
		{
			return ((::System::Void(*)(::PVOID, ::MPAPOJCEMLH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONMPPARTYGAMERESULTSCNOTIFY_OFFSET))(this, notify);
		}

		::System::Void OnMarcelMoveToPodium(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_ONMARCELMOVETOPODIUM_OFFSET))(this, args);
		}

		::System::Void HandlePartyGameCheateNotify(::System::Int32 cheatType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM_HANDLEPARTYGAMECHEATENOTIFY_OFFSET))(this, cheatType);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
