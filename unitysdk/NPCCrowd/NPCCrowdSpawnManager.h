#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Config/CharacterFadeDitheringDataV2.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleManagerBase.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/NPCCrowd/Lod/ConditionData.h"
#include "unitysdk/NPCCrowd/FrustumConditionData.h"
#include "unitysdk/NPCCrowd/NPCCrowdSpawnManager_CrowdPoolKey.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCJGEEGPFAC;
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd { class INPCCrowdFrustumObserverInterface; }
namespace NPCCrowd { class INPCCrowdFrustumPositionInterface; }
namespace NPCCrowd { class NPCCrowdFrustumManager_NpcCrowdFrustumCheck; }
namespace NPCCrowd { class NPCCrowdSpawnManager_SpawnedNpcInfo; }
namespace NPCCrowd { class NPCIDGeneratorInt; }
namespace NPCCrowd { class NPCPathGraphManager; }
namespace NPCCrowd { class NPCSpawnConfigSO; }
namespace NPCCrowd { class NPCSpawnPointRuntime; }
namespace NPCCrowd { class SpawnRangeConfig; }
namespace NPCCrowd::AI { class SpawnConfigForAttractor; }
namespace NPCCrowd::AI { class SpawnPoint; }
namespace NPCCrowd::AI { class SpawnPointGroup; }
namespace NPCCrowd::Lod { class INPCCrowdDistanceCheckInterface; }
namespace NPCCrowd::Lod { class NPCCrowdDistanceManager_NpcCrowdDistanceCheck; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_NPCCROWDSPAWNMANAGER_ADDROADCROWDENTITY_OFFSET UNITYSDK_OFFSET(0x18A56810)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ADDSPAWNEDNPC_OFFSET UNITYSDK_OFFSET(0x18A59D20)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_APPLYLIGHTMODERECYCLESTATE_OFFSET UNITYSDK_OFFSET(0x18A55390)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_APPLYLIGHTMODEREUSESTATE_OFFSET UNITYSDK_OFFSET(0x18A54680)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_APPLYNPCLIMITRATIO_OFFSET UNITYSDK_OFFSET(0x18A56B50)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_BEGINPOINTJOBREADPHASE_OFFSET UNITYSDK_OFFSET(0x18A5E140)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_CHECKDESPAWN_OFFSET UNITYSDK_OFFSET(0x18A591E0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_CHECKSPAWNINFODESPAWN_OFFSET UNITYSDK_OFFSET(0x18A5B270)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_CHECKSPAWN_OFFSET UNITYSDK_OFFSET(0x18A599D0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_CLEARPOOLONSECTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x18A53B60)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0x18A57B60)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_COMPLETEPOINTJOB_OFFSET UNITYSDK_OFFSET(0x18A58F80)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_DEBUGSPAWNNPCATPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0x18A5CCC0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_DELAYDESPAWNENTITY_OFFSET UNITYSDK_OFFSET(0x18A5AB50)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_DESPAWNFARTHEST_1_OFFSET UNITYSDK_OFFSET(0x18A5ACA0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_DESPAWNFARTHEST_OFFSET UNITYSDK_OFFSET(0x18A5AC40)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_DISTANCECALLBACK_OFFSET UNITYSDK_OFFSET(0x18A5BD80)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ENABLESPAWN_OFFSET UNITYSDK_OFFSET(0x18A56CE0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ENSURESPAWNEDARRAYCAPACITY_OFFSET UNITYSDK_OFFSET(0x18A5E210)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_EVICTLEASTRECENTLYUSEDPOOL_OFFSET UNITYSDK_OFFSET(0x18A55830)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_FORCEDESTROYPOOLEDENTITY_OFFSET UNITYSDK_OFFSET(0x18A54C60)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_FRUSTUMCALLBACK_OFFSET UNITYSDK_OFFSET(0x18A5C250)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNCOUNT_OFFSET UNITYSDK_OFFSET(0x18A59C80)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNINFO_OFFSET UNITYSDK_OFFSET(0x18A59B70)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNPOINTSBYPATH_OFFSET UNITYSDK_OFFSET(0x18A5E060)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5DF50)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNRANGECONFIG_OFFSET UNITYSDK_OFFSET(0x18A5B8D0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GETVALIDSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5A070)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GET_CURRENTCROWDCOUNT_OFFSET UNITYSDK_OFFSET(0x18A56AF0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x18A56970)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_GET_SPAWNPOINTTIME_OFFSET UNITYSDK_OFFSET(0x18A56950)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x18A57350)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ISDELAYDESPAWNPATHNODE_OFFSET UNITYSDK_OFFSET(0x18A5B730)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ISPOOLOPTIMIZATIONENABLED_OFFSET UNITYSDK_OFFSET(0x18A53A60)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ISREPEATABLEAVATARID_OFFSET UNITYSDK_OFFSET(0x18A54520)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ISVALIDPOOLEDNPC_OFFSET UNITYSDK_OFFSET(0x18A545E0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_MERGEPOINTVALIDRESULTS_OFFSET UNITYSDK_OFFSET(0x18A59080)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ONCROWDENTITYADD_OFFSET UNITYSDK_OFFSET(0x18A5BC20)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ONCROWDENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0x18A56210)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18A576B0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ONPATHLIMITCHANGED_OFFSET UNITYSDK_OFFSET(0x18A5BA50)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_ONPRELOADFINISHED_OFFSET UNITYSDK_OFFSET(0x18A56EB0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_PRELOADASSETS_OFFSET UNITYSDK_OFFSET(0x18A56D70)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x18A58270)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REFRESHDELAYDESPAWNPATHNODECACHE_OFFSET UNITYSDK_OFFSET(0x18A57500)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REFRESHPOOLOPTIMIZATIONSWITCH_OFFSET UNITYSDK_OFFSET(0x18A53AB0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REGISTERATTRACTORSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5D290)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REGISTERPATHSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5D4E0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REGISTERSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5D740)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_RELEASEPOPULATIONUSAGE_OFFSET UNITYSDK_OFFSET(0x18A564B0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REMOVEENTITYFROMPOOLBYKEY_OFFSET UNITYSDK_OFFSET(0x18A55C90)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REMOVEENTITYFROMPOOLONENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0x18A55BD0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_REMOVEROADCROWDENTITY_OFFSET UNITYSDK_OFFSET(0x18A565F0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_RESETFADESTATE_OFFSET UNITYSDK_OFFSET(0x18A56720)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_RESETPATHGRAPHSTATEFORRECYCLE_OFFSET UNITYSDK_OFFSET(0x18A56050)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SETABILITYUSINGSTATE_OFFSET UNITYSDK_OFFSET(0x18A55ED0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SETSPAWNPOINTBLOCKED_OFFSET UNITYSDK_OFFSET(0x18A5DE00)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SET_SPAWNPOINTTIME_OFFSET UNITYSDK_OFFSET(0x18A56960)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SHOULDQUEUEFADEFOROUTRANGE_OFFSET UNITYSDK_OFFSET(0x18A5B630)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SHOULDTICK_OFFSET UNITYSDK_OFFSET(0x18A56BF0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SPAWNINITNPC_OFFSET UNITYSDK_OFFSET(0x18A5C3E0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_SPAWNNPC_OFFSET UNITYSDK_OFFSET(0x18A5A260)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_STARTFADE_OFFSET UNITYSDK_OFFSET(0x18A5A8B0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_TRYACQUIREPOOLEDCROWDENTITY_OFFSET UNITYSDK_OFFSET(0x18A54170)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_TRYGETDEFAULTSPAWNOUTERRADIUS_OFFSET UNITYSDK_OFFSET(0x18A5D200)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_TRYGETSPAWNNPCINFO_OFFSET UNITYSDK_OFFSET(0x18A5BC70)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_TRYQUEUEFADE_OFFSET UNITYSDK_OFFSET(0x18A5B500)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_TRYRECYCLETOPOOLLIGHTMODE_OFFSET UNITYSDK_OFFSET(0x18A54FF0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_TRYSPAWNNPC_OFFSET UNITYSDK_OFFSET(0x18A5B7A0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UNREGISTERPATHSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5DC60)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UNREGISTERSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x18A5D9F0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEDESPAWN_OFFSET UNITYSDK_OFFSET(0x18A58800)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEGLOBALPERCENTPOINTWEIGHTS_OFFSET UNITYSDK_OFFSET(0x18A595F0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEOUTRANGE_OFFSET UNITYSDK_OFFSET(0x18A5C000)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEPOINTVALID_OFFSET UNITYSDK_OFFSET(0x18A584B0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x18A58D40)
#define NPCCROWD_NPCCROWDSPAWNMANAGER_WAIT_OFFSET UNITYSDK_OFFSET(0x18A55B60)
#define NPCCROWD_NPCCROWDSPAWNMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A5E8E0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x18A5E360)
#define NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x18A5E960)
#define NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18A5E9F0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_ONPRELOADFINISHED_OFFSET UNITYSDK_OFFSET(0x18A5EA80)
#define NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x18A5EB10)
#define NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_SHOULDTICK_OFFSET UNITYSDK_OFFSET(0x18A5EBB0)
#define NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x18A5EC40)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdSpawnManager_TypeDefinitionIndex = 65591;

	class NPCCrowdSpawnManager : public ::NPCCrowd::NPCCrowdModuleManagerBase
	{
	public:
		static ::Foundation::AssetRequestHandle* StaticGet__configAssetRequest()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x47B60);
		}
		static ::System::String** StaticGet_SpawnConfigPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x47B80);
		}
		static ::System::Collections::Generic::IComparer_1<::System::Object*>** StaticGet_s_farthestDespawnCandidateComparer()
		{
			return (::System::Collections::Generic::IComparer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x47B88);
		}
		static ::System::Single* StaticGet_NPCLimitRatio()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x119B0);
		}
		static ::System::Boolean* StaticGet_SpawnPointNoLimit()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x119B4);
		}
		static ::System::Boolean* StaticGet_enableSpawn()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x119B5);
		}
		static ::System::Boolean* StaticGet_DebugSpawnAtPlayerOnInit()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x119B6);
		}
		static ::System::Single* StaticGet_GlobalSpawnInterval()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdSpawnManager_TypeDefinitionIndex)->GetStaticField(0x119B8);
		}
		// static const ::System::String* FadeDitherKey; // 0x0
		// static const ::System::Int32 MAX_NPCCROWD_COUNT = 0xFA; // 0x0
		// static const ::System::Single CheckCD; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* entityID2FrustumHandler; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _pooledStateTreeIndexBackup; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* delayFadeIDs; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Int32>* _delayDespawnPathNodeIDSet; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::FCJGEEGPFAC*>*>* _crowdEntityPool; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* _poolKeyLastUsedTime; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* _farthestDespawnCandidates; // 0x48
		::NPCCrowd::NPCPathGraphManager* _pointJobReadPathGraphManager; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _spawnedNpcList; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* _emptyPoolKeysCache; // 0x60
		::MoleMole::Config::CharacterFadeDitheringDataV2 ditherData; // 0x68
		::NPCCrowd::Lod::NPCCrowdDistanceManager_NpcCrowdDistanceCheck* distanceCallback; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* entityID2DistanceHandler; // 0x98
		::System::Collections::Generic::List_1<::NPCCrowd::NPCSpawnPointRuntime*>* validNPCSpawnPoints; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _spawnedNpcListCache; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NPCCrowd::NPCSpawnPointRuntime*>*>* _pathID2SpawnPoints; // 0xB0
		::NPCCrowd::NPCIDGeneratorInt* IDGen; // 0xB8
		::System::Collections::Generic::HashSet_1<::System::UInt32>* delayDespawnIDs; // 0xC0
		::System::Collections::Generic::List_1<::NPCCrowd::NPCSpawnPointRuntime*>* allSpawnPointRuntimesCache; // 0xC8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NPCCrowd::NPCSpawnPointRuntime*>* allSpawnPointRuntimes; // 0xD0
		::NPCCrowd::NPCCrowdFrustumManager_NpcCrowdFrustumCheck* frustumCallback; // 0xD8
		::NPCCrowd::NPCSpawnConfigSO* _configSO; // 0xE0
		::Unity::Collections::NativeArray_1<::System::Int32> spawnPointKey; // 0xE8
		::System::Byte _padding0[0x8];
		::System::Single validPointWeight; // 0xF8
		::System::Boolean _pointValidUpdatedThisFrame; // 0xFC
		::System::Boolean _isPoolOptimizationEnabled; // 0xFD
		::System::Byte _padding1[0x2];
		::System::Double _SpawnPointTime_k__BackingField; // 0x100
		::Unity::Jobs::JobHandle _despawnJobHandle; // 0x108
		::System::Single _spawnTimer; // 0x118
		::System::Byte _padding2[0x4];
		::Unity::Collections::NativeArray_1<::System::Int32> _spawnedPathNodeIDArray; // 0x120
		::System::Byte _padding3[0x8];
		::Unity::Jobs::JobHandle _pointJobHandle; // 0x130
		::Unity::Collections::NativeList_1<::System::Int32> spawnPointValidIndices; // 0x140
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt32> _spawnedNpcArray; // 0x150

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER__CCTOR_OFFSET))();
		}

		::System::Boolean IsPoolOptimizationEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ISPOOLOPTIMIZATIONENABLED_OFFSET))(this);
		}

		::System::Void RefreshPoolOptimizationSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REFRESHPOOLOPTIMIZATIONSWITCH_OFFSET))(this);
		}

		::System::Boolean TryAcquirePooledCrowdEntity(::System::Int32 tagID, ::System::Int32 avatarID, ::FCJGEEGPFAC*& npcComp, ::System::Int32 populationID, ::System::Boolean onlyRepeatable)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::FCJGEEGPFAC*&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_TRYACQUIREPOOLEDCROWDENTITY_OFFSET))(this, tagID, avatarID, npcComp, populationID, onlyRepeatable);
		}

		::System::Boolean TryRecycleToPoolLightMode(::FCJGEEGPFAC* npcComp, ::System::Boolean onlyRepeatable)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_TRYRECYCLETOPOOLLIGHTMODE_OFFSET))(this, npcComp, onlyRepeatable);
		}

		::System::Void ClearPoolOnSectionChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_CLEARPOOLONSECTIONCHANGE_OFFSET))(this);
		}

		::System::Void RemoveEntityFromPoolOnEntityRemove(::FCJGEEGPFAC* npcCmp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REMOVEENTITYFROMPOOLONENTITYREMOVE_OFFSET))(this, npcCmp);
		}

		::System::Boolean RemoveEntityFromPoolByKey(::NPCCrowd::NPCCrowdSpawnManager_CrowdPoolKey key, ::System::UInt32 entityID)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCCrowdSpawnManager_CrowdPoolKey, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REMOVEENTITYFROMPOOLBYKEY_OFFSET))(this, key, entityID);
		}

		::System::Void EvictLeastRecentlyUsedPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_EVICTLEASTRECENTLYUSEDPOOL_OFFSET))(this);
		}

		static ::System::Boolean IsRepeatableAvatarID(::System::Int32 avatarID)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ISREPEATABLEAVATARID_OFFSET))(avatarID);
		}

		static ::System::Boolean IsValidPooledNpc(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Boolean(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ISVALIDPOOLEDNPC_OFFSET))(npcComp);
		}

		::System::Boolean ApplyLightModeRecycleState(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_APPLYLIGHTMODERECYCLESTATE_OFFSET))(this, npcComp);
		}

		::System::Boolean ApplyLightModeReuseState(::FCJGEEGPFAC* npcComp, ::System::Int32 populationID, ::System::Int32 avatarID)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_APPLYLIGHTMODEREUSESTATE_OFFSET))(this, npcComp, populationID, avatarID);
		}

		::System::Boolean SetAbilityUsingState(::FCJGEEGPFAC* npcComp, ::System::Boolean isUsing)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SETABILITYUSINGSTATE_OFFSET))(this, npcComp, isUsing);
		}

		static ::System::Void ReleasePopulationUsage(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_RELEASEPOPULATIONUSAGE_OFFSET))(npcComp);
		}

		static ::System::Void ResetFadeState(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_RESETFADESTATE_OFFSET))(npcComp);
		}

		static ::System::Void ResetPathGraphStateForRecycle(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_RESETPATHGRAPHSTATEFORRECYCLE_OFFSET))(npcComp);
		}

		static ::System::Void RemoveRoadCrowdEntity(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REMOVEROADCROWDENTITY_OFFSET))(entity);
		}

		static ::System::Void AddRoadCrowdEntity(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ADDROADCROWDENTITY_OFFSET))(entity);
		}

		::System::Void ForceDestroyPooledEntity(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_FORCEDESTROYPOOLEDENTITY_OFFSET))(this, npcComp);
		}

		::System::Double get_SpawnPointTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GET_SPAWNPOINTTIME_OFFSET))(this);
		}

		::System::Void set_SpawnPointTime(::System::Double value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SET_SPAWNPOINTTIME_OFFSET))(this, value);
		}

		static ::NPCCrowd::NPCCrowdSpawnManager* Get()
		{
			return ((::NPCCrowd::NPCCrowdSpawnManager*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GET_OFFSET))();
		}

		::System::Int32 get_CurrentCrowdCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GET_CURRENTCROWDCOUNT_OFFSET))(this);
		}

		static ::System::Int32 ApplyNPCLimitRatio(::System::Int32 count)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_APPLYNPCLIMITRATIO_OFFSET))(count);
		}

		::System::Boolean ShouldTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SHOULDTICK_OFFSET))(this);
		}

		::System::Void EnableSpawn(::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ENABLESPAWN_OFFSET))(this, enable);
		}

		static ::System::Void PreloadAssets(::System::String* packedTag, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* waitedRequest)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_PRELOADASSETS_OFFSET))(packedTag, waitedRequest);
		}

		::System::Void OnPreloadFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ONPRELOADFINISHED_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_CLEAR_OFFSET))(this);
		}

		::System::Void PreUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_PREUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Boolean GetSpawnInfo(::System::UInt32 entityID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*& info)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNINFO_OFFSET))(this, entityID, info);
		}

		::System::Int32 GetSpawnCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNCOUNT_OFFSET))(this);
		}

		::System::Void AddSpawnedNPC(::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ADDSPAWNEDNPC_OFFSET))(this, entityID);
		}

		::System::Boolean CheckSpawn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_CHECKSPAWN_OFFSET))(this);
		}

		::System::Void CheckDespawn(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_CHECKDESPAWN_OFFSET))(this, deltaTime);
		}

		::System::Void DelayDespawnEntity(::System::UInt32 entityID, ::System::Boolean fade)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_DELAYDESPAWNENTITY_OFFSET))(this, entityID, fade);
		}

		::System::Void DespawnFarthest(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_DESPAWNFARTHEST_OFFSET))(this, count);
		}

		::System::Void DespawnFarthest_1(::System::Int32 count, ::System::Int32& culledCount, ::System::Single& farthestDist)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_DESPAWNFARTHEST_1_OFFSET))(this, count, culledCount, farthestDist);
		}

		::System::Void CheckSpawnInfoDespawn(::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo* info, ::System::Single deltaTime, ::System::Single playerPosY, ::System::Int32 currentPathNodeID)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_CHECKSPAWNINFODESPAWN_OFFSET))(this, info, deltaTime, playerPosY, currentPathNodeID);
		}

		::System::Void TryQueueFade(::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo* info)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_TRYQUEUEFADE_OFFSET))(this, info);
		}

		::System::Boolean ShouldQueueFadeForOutRange(::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo* info, ::System::Int32 currentPathNodeID)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SHOULDQUEUEFADEFOROUTRANGE_OFFSET))(this, info, currentPathNodeID);
		}

		::System::Void StartFade(::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo* spawnedNpcInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_STARTFADE_OFFSET))(this, spawnedNpcInfo, deltaTime);
		}

		::System::Boolean TrySpawnNPC(::NPCCrowd::NPCSpawnPointRuntime* pointRuntime)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCSpawnPointRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_TRYSPAWNNPC_OFFSET))(this, pointRuntime);
		}

		::System::Boolean SpawnNPC(::NPCCrowd::NPCSpawnPointRuntime* spawnPoint)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCSpawnPointRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SPAWNNPC_OFFSET))(this, spawnPoint);
		}

		::System::Void OnPathLimitChanged(::System::Int32 pathID, ::System::Int32 limit)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ONPATHLIMITCHANGED_OFFSET))(this, pathID, limit);
		}

		::System::Void OnCrowdEntityAdd(::FCJGEEGPFAC* npcCmp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ONCROWDENTITYADD_OFFSET))(this, npcCmp);
		}

		::System::Void OnCrowdEntityRemove(::FCJGEEGPFAC* npcCmp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ONCROWDENTITYREMOVE_OFFSET))(this, npcCmp);
		}

		::System::Boolean TryGetSpawnNPCInfo(::System::UInt32 entityID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*& spawnedNpcInfo)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_TRYGETSPAWNNPCINFO_OFFSET))(this, entityID, spawnedNpcInfo);
		}

		::System::Void DistanceCallback(::NPCCrowd::Lod::ConditionData conditionData, ::System::Boolean greater, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface* p1, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface* p2)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::ConditionData, ::System::Boolean, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface*, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_DISTANCECALLBACK_OFFSET))(this, conditionData, greater, p1, p2);
		}

		::System::Void FrustumCallback(::NPCCrowd::FrustumConditionData conditionData, ::System::Boolean outside, ::NPCCrowd::INPCCrowdFrustumObserverInterface* observer, ::NPCCrowd::INPCCrowdFrustumPositionInterface* target)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::FrustumConditionData, ::System::Boolean, ::NPCCrowd::INPCCrowdFrustumObserverInterface*, ::NPCCrowd::INPCCrowdFrustumPositionInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_FRUSTUMCALLBACK_OFFSET))(this, conditionData, outside, observer, target);
		}

		::System::Void UpdateOutRange(::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo* info)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdSpawnManager_SpawnedNpcInfo*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEOUTRANGE_OFFSET))(this, info);
		}

		::System::Void SpawnInitNPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SPAWNINITNPC_OFFSET))(this);
		}

		::System::Void DebugSpawnNPCAtPlayerPosition(::UnityEngine::Vector3 playerPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_DEBUGSPAWNNPCATPLAYERPOSITION_OFFSET))(this, playerPos);
		}

		::System::Boolean TryGetDefaultSpawnOuterRadius(::System::Single& outerRadius)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_TRYGETDEFAULTSPAWNOUTERRADIUS_OFFSET))(this, outerRadius);
		}

		::NPCCrowd::SpawnRangeConfig* GetSpawnRangeConfig(::System::Int32 graphID)
		{
			return ((::NPCCrowd::SpawnRangeConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNRANGECONFIG_OFFSET))(this, graphID);
		}

		::System::Void RefreshDelayDespawnPathNodeCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REFRESHDELAYDESPAWNPATHNODECACHE_OFFSET))(this);
		}

		::System::Boolean IsDelayDespawnPathNode(::System::Int32 pathNodeID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ISDELAYDESPAWNPATHNODE_OFFSET))(this, pathNodeID);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_INIT_OFFSET))(this);
		}

		::System::Void RegisterAttractorSpawnPoint(::NPCCrowd::AI::SpawnConfigForAttractor* spawnPointConfig, ::NPCCrowd::AI::SpawnPointGroup* groupConfig, ::System::Int32& handler)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::SpawnConfigForAttractor*, ::NPCCrowd::AI::SpawnPointGroup*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REGISTERATTRACTORSPAWNPOINT_OFFSET))(this, spawnPointConfig, groupConfig, handler);
		}

		::System::Void RegisterSpawnPoint(::NPCCrowd::AI::SpawnPoint* spawnPointConfig, ::NPCCrowd::AI::SpawnPointGroup* groupConfig, ::System::Int32& handler)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::SpawnPoint*, ::NPCCrowd::AI::SpawnPointGroup*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REGISTERSPAWNPOINT_OFFSET))(this, spawnPointConfig, groupConfig, handler);
		}

		::System::Void UnRegisterSpawnPoint(::System::Int32 handler)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UNREGISTERSPAWNPOINT_OFFSET))(this, handler);
		}

		::System::Void SetSpawnPointBlocked(::System::Int32 handler, ::System::Boolean blocked)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SETSPAWNPOINTBLOCKED_OFFSET))(this, handler, blocked);
		}

		::System::Boolean GetSpawnPoint(::System::Int32 handler, ::NPCCrowd::NPCSpawnPointRuntime*& spawnPoint)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCCrowd::NPCSpawnPointRuntime*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNPOINT_OFFSET))(this, handler, spawnPoint);
		}

		::System::Collections::Generic::List_1<::NPCCrowd::NPCSpawnPointRuntime*>* GetSpawnPointsByPath(::System::Int32 pathID)
		{
			return ((::System::Collections::Generic::List_1<::NPCCrowd::NPCSpawnPointRuntime*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GETSPAWNPOINTSBYPATH_OFFSET))(this, pathID);
		}

		::System::Void RegisterPathSpawnPoint(::NPCCrowd::NPCSpawnPointRuntime* runtime)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCSpawnPointRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_REGISTERPATHSPAWNPOINT_OFFSET))(this, runtime);
		}

		::System::Void UnRegisterPathSpawnPoint(::NPCCrowd::NPCSpawnPointRuntime* runtime)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCSpawnPointRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UNREGISTERPATHSPAWNPOINT_OFFSET))(this, runtime);
		}

		::System::Void UpdatePointValid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEPOINTVALID_OFFSET))(this);
		}

		::System::Void MergePointValidResults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_MERGEPOINTVALIDRESULTS_OFFSET))(this);
		}

		::System::Void UpdateGlobalPercentPointWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEGLOBALPERCENTPOINTWEIGHTS_OFFSET))(this);
		}

		::System::Void UpdateDespawn(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_UPDATEDESPAWN_OFFSET))(this, deltaTime);
		}

		::System::Void EnsureSpawnedArrayCapacity(::System::Int32 requiredCapacity)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_ENSURESPAWNEDARRAYCAPACITY_OFFSET))(this, requiredCapacity);
		}

		::NPCCrowd::NPCSpawnPointRuntime* GetValidSpawnPoint()
		{
			return ((::NPCCrowd::NPCSpawnPointRuntime*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_GETVALIDSPAWNPOINT_OFFSET))(this);
		}

		::System::Void Wait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_WAIT_OFFSET))(this);
		}

		::System::Void BeginPointJobReadPhase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_BEGINPOINTJOBREADPHASE_OFFSET))(this);
		}

		::System::Void CompletePointJob()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_COMPLETEPOINTJOB_OFFSET))(this);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_INIT_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnPreloadFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_ONPRELOADFINISHED_OFFSET))(this);
		}

		::System::Void __base_PreUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_PREUPDATE_OFFSET))(this, P0);
		}

		::System::Boolean __base_ShouldTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_SHOULDTICK_OFFSET))(this);
		}

		::System::Void __base_Update(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER___BASE_UPDATE_OFFSET))(this, P0);
		}
	};
}
