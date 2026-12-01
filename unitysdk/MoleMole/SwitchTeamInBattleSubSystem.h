#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/JJDGCGGPIGD.h"

class BFEGIOHABKD;
class HJHDHIOGGAI;
class OMAEGAOCBAK;
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class TeamDataItem; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Threading { class CancellationTokenSource; }

#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CACHEENTITY_OFFSET UNITYSDK_OFFSET(0x1B12EAD0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CANSWITCHTEAMINCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1B12DD10)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CANSWITCHTEAM_OFFSET UNITYSDK_OFFSET(0x1B12D920)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHANGETEAMAVATARSINFIGHT_OFFSET UNITYSDK_OFFSET(0x1B1315E0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHECKALLDEAD_OFFSET UNITYSDK_OFFSET(0x1B12C500)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHECKCURTEAMALLDEAD_OFFSET UNITYSDK_OFFSET(0x1B12CAE0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHECKDELAYEDFADEOUTTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1B12C480)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CLEANUPDELAYEDFADEOUTEFFECTS_OFFSET UNITYSDK_OFFSET(0x1B136F70)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CLEAROLDTEAMAVATARS_OFFSET UNITYSDK_OFFSET(0x1B1344A0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_COLLECTNEXTTEAMASSETS_OFFSET UNITYSDK_OFFSET(0x1B130B50)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_DISPOSESWITCHTEAMINFIGHTDATA_OFFSET UNITYSDK_OFFSET(0x1B1309B0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_FORCECLEANUPALLDELAYEDFADEOUT_OFFSET UNITYSDK_OFFSET(0x1B136740)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_FORCESETAVATARSTATEDEAD_OFFSET UNITYSDK_OFFSET(0x1B136120)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_FORCEUNLOADASSETS_OFFSET UNITYSDK_OFFSET(0x1B136C70)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GETALLENTITYFORFIGHTRESULT_OFFSET UNITYSDK_OFFSET(0x1B12DE80)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GETAVATARTEAMBYINDEX_OFFSET UNITYSDK_OFFSET(0x1B136280)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GETLOCALAVATARTEAMINDEX_OFFSET UNITYSDK_OFFSET(0x1B136360)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GET_RUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0x1B12C0B0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_INITSWITCHTEAMINFIGHTDATA_OFFSET UNITYSDK_OFFSET(0x1B130740)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_INITSWITCHTEAMRUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0x1B12F040)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ISENABLEDELAYEDLOCALAVATARFADEOUT_OFFSET UNITYSDK_OFFSET(0x1B134410)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ISOLATETEAMS_OFFSET UNITYSDK_OFFSET(0x1B12EE30)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ONDELAYEDFADEOUTSWITCHOUT_OFFSET UNITYSDK_OFFSET(0x1B136D10)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B12C110)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_OVERRIDERUNTIMECONFIGBYSEVERDATA_OFFSET UNITYSDK_OFFSET(0x1B130300)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_OVERRIDERUNTIMECONFIGTALENT_OFFSET UNITYSDK_OFFSET(0x1B12FFA0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PRELOADNEXTTEAMDURINGBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0x1B130E10)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PRELOADTEAMAVATARDATA_OFFSET UNITYSDK_OFFSET(0x1B133F20)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PROCESSASSETSASYNC_OFFSET UNITYSDK_OFFSET(0x1B133B10)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PROCESSASSETSSYNC_OFFSET UNITYSDK_OFFSET(0x1B131180)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_REFRESHTEAM_OFFSET UNITYSDK_OFFSET(0x1B135950)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_RESUMETEAMS_OFFSET UNITYSDK_OFFSET(0x1B135200)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_SWITCHTEAM_OFFSET UNITYSDK_OFFSET(0x1B12CDE0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_UNLOADASSETSYNC_OFFSET UNITYSDK_OFFSET(0x1B133BB0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_UNREGISTERDELAYEDFADEOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1B1308A0)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B137670)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B137520)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM__PROCESSASSETSASYNC_B__33_0_OFFSET UNITYSDK_OFFSET(0x1B137750)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B137770)

namespace MoleMole
{
	inline static constexpr unsigned int SwitchTeamInBattleSubSystem_TypeDefinitionIndex = 60016;

	class SwitchTeamInBattleSubSystem
	{
	public:
		static ::System::Diagnostics::Stopwatch** StaticGet__watch()
		{
			return (::System::Diagnostics::Stopwatch**)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleSubSystem_TypeDefinitionIndex)->GetStaticField(0x39CD0);
		}
		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*>** StaticGet__runtimeConfig()
		{
			return (::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleSubSystem_TypeDefinitionIndex)->GetStaticField(0x39CD8);
		}
		static ::System::Boolean* StaticGet_DebugEnableDelayedLocalAvatarFadeOut()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleSubSystem_TypeDefinitionIndex)->GetStaticField(0xD590);
		}
		static ::System::Boolean* StaticGet_CacheHUDCustomUI()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleSubSystem_TypeDefinitionIndex)->GetStaticField(0xD591);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UniTaskCallback_43ED26DB_L490_P19762()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleSubSystem_TypeDefinitionIndex)->GetStaticField(0xD598);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleSubSystem_TypeDefinitionIndex)->GetStaticField(0xD5A0);
		}
		// static const ::System::String* QTE_CONFIG; // 0x0
		// static const ::System::Int64 MAX_COST = 0x2; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* _cache; // 0x10
		::System::Action_1<::HJHDHIOGGAI*>* _switchOutEventCallback; // 0x18
		::System::Threading::CancellationTokenSource* _cancellation; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* _needLoadPrefabs; // 0x28
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _pendingDelayedFadeOutEntities; // 0x30
		::System::Collections::Generic::List_1<::Foundation::AssetPath>* _needUnloadPaths; // 0x38
		::System::Int32 CurIndex; // 0x40
		::System::Boolean _inSwitching; // 0x44
		::System::Boolean SwitchStart; // 0x45
		::System::Boolean EnableDelayedLocalAvatarFadeOut; // 0x46
		::System::Byte _padding0[0x1];
		::System::Single _delayedFadeOutTimeoutEndTime; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*>* get_RuntimeConfig()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GET_RUNTIMECONFIG_OFFSET))();
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Boolean CanSwitchTeam()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CANSWITCHTEAM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GetAllEntityForFightResult()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GETALLENTITYFORFIGHTRESULT_OFFSET))(this);
		}

		::System::Void CacheEntity(::MoleMole::Battle::Entity* e, ::System::Int32 teamIndex, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CACHEENTITY_OFFSET))(this, e, teamIndex, index);
		}

		static ::System::Void InitSwitchTeamRuntimeConfig(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* data, ::BFEGIOHABKD* battleGameContext, ::System::Boolean performanceTest)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>*, ::BFEGIOHABKD*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_INITSWITCHTEAMRUNTIMECONFIG_OFFSET))(data, battleGameContext, performanceTest);
		}

		static ::System::Void OverrideRuntimeConfigTalent(::System::Int32 avatarID, ::System::Int32 talent)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_OVERRIDERUNTIMECONFIGTALENT_OFFSET))(avatarID, talent);
		}

		static ::System::Void OverrideRuntimeConfigBySeverData(::BFEGIOHABKD* battleGameContext, ::OMAEGAOCBAK* item)
		{
			return ((::System::Void(*)(::BFEGIOHABKD*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_OVERRIDERUNTIMECONFIGBYSEVERDATA_OFFSET))(battleGameContext, item);
		}

		::System::Void InitSwitchTeamInFightData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_INITSWITCHTEAMINFIGHTDATA_OFFSET))(this);
		}

		::System::Void DisposeSwitchTeamInFightData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_DISPOSESWITCHTEAMINFIGHTDATA_OFFSET))(this);
		}

		::System::Void CollectNextTeamAssets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_COLLECTNEXTTEAMASSETS_OFFSET))(this);
		}

		static ::System::Void PreloadNextTeamDuringBlackScreen()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PRELOADNEXTTEAMDURINGBLACKSCREEN_OFFSET))();
		}

		::System::Void SwitchTeam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_SWITCHTEAM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid ProcessAssetsAsync(::System::Single waitSec)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PROCESSASSETSASYNC_OFFSET))(this, waitSec);
		}

		::System::Void ProcessAssetsSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PROCESSASSETSSYNC_OFFSET))(this);
		}

		::System::Void UnloadAssetSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_UNLOADASSETSYNC_OFFSET))(this);
		}

		::System::Void PreloadTeamAvatarData(::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>* avatarMemberList, ::System::Int32 ti)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_PRELOADTEAMAVATARDATA_OFFSET))(this, avatarMemberList, ti);
		}

		::System::Void ChangeTeamAvatarsInFight(::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>* newAvatarDatas, ::JJDGCGGPIGD reloadParam, ::System::Action* changeEndCallBack, ::System::Action* teamReadyCallback, ::System::Int32 teamCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::JJDGCGGPIGD, ::System::Action*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHANGETEAMAVATARSINFIGHT_OFFSET))(this, newAvatarDatas, reloadParam, changeEndCallBack, teamReadyCallback, teamCount);
		}

		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* GetAvatarTeamByIndex(::System::Int32 index)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GETAVATARTEAMBYINDEX_OFFSET))(this, index);
		}

		::System::Int32 GetLocalAvatarTeamIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_GETLOCALAVATARTEAMINDEX_OFFSET))(this);
		}

		::System::Boolean CanSwitchTeamInCurrentState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CANSWITCHTEAMINCURRENTSTATE_OFFSET))(this);
		}

		::System::Boolean CheckAllDead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHECKALLDEAD_OFFSET))(this);
		}

		::System::Boolean CheckCurTeamAllDead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHECKCURTEAMALLDEAD_OFFSET))(this);
		}

		::System::Void CheckDelayedFadeOutTimeout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CHECKDELAYEDFADEOUTTIMEOUT_OFFSET))(this);
		}

		::System::Boolean IsEnableDelayedLocalAvatarFadeOut()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ISENABLEDELAYEDLOCALAVATARFADEOUT_OFFSET))(this);
		}

		::System::Void ForceUnloadAssets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_FORCEUNLOADASSETS_OFFSET))(this);
		}

		::System::Void OnDelayedFadeOutSwitchOut(::HJHDHIOGGAI* baseEvt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ONDELAYEDFADEOUTSWITCHOUT_OFFSET))(this, baseEvt);
		}

		::System::Void ForceCleanupAllDelayedFadeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_FORCECLEANUPALLDELAYEDFADEOUT_OFFSET))(this);
		}

		::System::Void UnregisterDelayedFadeOutCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_UNREGISTERDELAYEDFADEOUTCALLBACK_OFFSET))(this);
		}

		static ::System::Void CleanupDelayedFadeOutEffects(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CLEANUPDELAYEDFADEOUTEFFECTS_OFFSET))(entity);
		}

		static ::System::Void ClearOldTeamAvatars(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* delayedFadeOutEntities)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_CLEAROLDTEAMAVATARS_OFFSET))(delayedFadeOutEntities);
		}

		static ::System::Void IsolateTeams(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* teams, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* skipEntities)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_ISOLATETEAMS_OFFSET))(teams, skipEntities);
		}

		static ::System::Void ForceSetAvatarStateDead(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* teams)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_FORCESETAVATARSTATEDEAD_OFFSET))(teams);
		}

		static ::System::Void ResumeTeams(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* teams)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_RESUMETEAMS_OFFSET))(teams);
		}

		static ::System::Void RefreshTeam(::MoleMole::TeamDataItem* teamData)
		{
			return ((::System::Void(*)(::MoleMole::TeamDataItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM_REFRESHTEAM_OFFSET))(teamData);
		}

		::System::Boolean _ProcessAssetsAsync_b__33_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM__PROCESSASSETSASYNC_B__33_0_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
