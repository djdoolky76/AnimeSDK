#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/NPCCrowd/EDynamicUnloadPriority.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NPCCrowd/NPCRegistryEntry.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IHPIAEEIKIC;
class MMOPEGONCLP;
class OBCBDJFKBCF;
namespace NPCCrowd { class INPCAssociatedMemberResolver; }
namespace NPCCrowd { class NPCAreaScoreTracker; }
namespace NPCCrowd { class NPCCullEventLogger; }
namespace NPCCrowd { class NPCPerformanceConfigSO; }
namespace NPCCrowd { class NPCQuotaManager; }
namespace NPCCrowd { class NPCRegistry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_NPCCULLSCHEDULER_DOBACKSTAGE_OFFSET UNITYSDK_OFFSET(0x12048640)
#define NPCCROWD_NPCCULLSCHEDULER_DOFRONTSTAGE_OFFSET UNITYSDK_OFFSET(0x1204AF00)
#define NPCCROWD_NPCCULLSCHEDULER_FORCEACTIVECULLUNTILWITHINLIMIT_OFFSET UNITYSDK_OFFSET(0x1204A530)
#define NPCCROWD_NPCCULLSCHEDULER_GETAREASCOREREALTIME_OFFSET UNITYSDK_OFFSET(0x12047D10)
#define NPCCROWD_NPCCULLSCHEDULER_GETDISTTOPLAYER_OFFSET UNITYSDK_OFFSET(0x12048E30)
#define NPCCROWD_NPCCULLSCHEDULER_GETPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0x12048270)
#define NPCCROWD_NPCCULLSCHEDULER_ISGROUPCULLALLOWED_OFFSET UNITYSDK_OFFSET(0x1204BAD0)
#define NPCCROWD_NPCCULLSCHEDULER_ISNEARPLAYER_OFFSET UNITYSDK_OFFSET(0x1204BFA0)
#define NPCCROWD_NPCCULLSCHEDULER_ISRESTOREALLOWEDBYHYSTERESIS_OFFSET UNITYSDK_OFFSET(0x1204AAB0)
#define NPCCROWD_NPCCULLSCHEDULER_ISSCOREOVERLIMIT_OFFSET UNITYSDK_OFFSET(0x12047C70)
#define NPCCROWD_NPCCULLSCHEDULER_ISSOFTCULLENABLED_OFFSET UNITYSDK_OFFSET(0x12048FF0)
#define NPCCROWD_NPCCULLSCHEDULER_LOGCULL_OFFSET UNITYSDK_OFFSET(0x12048C60)
#define NPCCROWD_NPCCULLSCHEDULER_LOGRESTORE_OFFSET UNITYSDK_OFFSET(0x1204AD30)
#define NPCCROWD_NPCCULLSCHEDULER_MARKPERFORMANCECULL_OFFSET UNITYSDK_OFFSET(0x1204B730)
#define NPCCROWD_NPCCULLSCHEDULER_PRUNESOFTPOOLSTALEENTRIES_OFFSET UNITYSDK_OFFSET(0x12049050)
#define NPCCROWD_NPCCULLSCHEDULER_SETAREASCORETRACKER_OFFSET UNITYSDK_OFFSET(0x12047B80)
#define NPCCROWD_NPCCULLSCHEDULER_SETCULLEVENTLOGGER_OFFSET UNITYSDK_OFFSET(0x12047C20)
#define NPCCROWD_NPCCULLSCHEDULER_SETRESOLVER_OFFSET UNITYSDK_OFFSET(0x12047BD0)
#define NPCCROWD_NPCCULLSCHEDULER_TRYACTIVECULL_OFFSET UNITYSDK_OFFSET(0x12049410)
#define NPCCROWD_NPCCULLSCHEDULER_TRYFORCECULLONE_OFFSET UNITYSDK_OFFSET(0x1204B890)
#define NPCCROWD_NPCCULLSCHEDULER_TRYPICKGROUPCULLABLECANDIDATE_OFFSET UNITYSDK_OFFSET(0x12048310)
#define NPCCROWD_NPCCULLSCHEDULER_TRYPREEMPT_OFFSET UNITYSDK_OFFSET(0x12047E10)
#define NPCCROWD_NPCCULLSCHEDULER_TRYRESTORESOFTPOOLED_OFFSET UNITYSDK_OFFSET(0x1204AB60)
#define NPCCROWD_NPCCULLSCHEDULER_TRYRESTORE_OFFSET UNITYSDK_OFFSET(0x12049840)
#define NPCCROWD_NPCCULLSCHEDULER_TRYSOFTCULLTOPOOL_OFFSET UNITYSDK_OFFSET(0x1204B3A0)
#define NPCCROWD_NPCCULLSCHEDULER_UPDATE_OFFSET UNITYSDK_OFFSET(0x12048F00)
#define NPCCROWD_NPCCULLSCHEDULER__CTOR_OFFSET UNITYSDK_OFFSET(0x12047980)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCullScheduler_TypeDefinitionIndex = 45268;

	class NPCCullScheduler : public ::System::Object
	{
	public:
		// static const ::System::Int32 SoftPoolPruneIntervalFrames = 0x12C; // 0x0
		::NPCCrowd::INPCAssociatedMemberResolver* _resolver; // 0x10
		::NPCCrowd::NPCCullEventLogger* _cullEventLogger; // 0x18
		::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* _softPoolPruneBuffer; // 0x20
		::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* _associatedBuffer; // 0x28
		::NPCCrowd::NPCAreaScoreTracker* _areaScoreTracker; // 0x30
		::NPCCrowd::NPCRegistry* _registry; // 0x38
		::System::Collections::Generic::Dictionary_2<::Foundation::ViewObject::ViewObjectHandle, ::System::Object*>* _softPoolBackStagedHandles; // 0x40
		::System::Collections::Generic::HashSet_1<::Foundation::ViewObject::ViewObjectHandle>* _performanceBackStagedHandles; // 0x48
		::NPCCrowd::NPCPerformanceConfigSO* _config; // 0x50
		::NPCCrowd::NPCQuotaManager* _quotaManager; // 0x58
		::System::Single _lastRestoreTime; // 0x60
		::System::Int32 _softPoolPruneFrameCounter; // 0x64
		::System::Single _lastCullTime; // 0x68

		::System::Void _ctor(::NPCCrowd::NPCPerformanceConfigSO* config, ::NPCCrowd::NPCRegistry* registry, ::NPCCrowd::NPCQuotaManager* quotaManager, ::NPCCrowd::NPCAreaScoreTracker* areaScoreTracker)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCPerformanceConfigSO*, ::NPCCrowd::NPCRegistry*, ::NPCCrowd::NPCQuotaManager*, ::NPCCrowd::NPCAreaScoreTracker*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER__CTOR_OFFSET))(this, config, registry, quotaManager, areaScoreTracker);
		}

		::System::Void SetAreaScoreTracker(::NPCCrowd::NPCAreaScoreTracker* tracker)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCAreaScoreTracker*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_SETAREASCORETRACKER_OFFSET))(this, tracker);
		}

		::System::Void SetResolver(::NPCCrowd::INPCAssociatedMemberResolver* resolver)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::INPCAssociatedMemberResolver*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_SETRESOLVER_OFFSET))(this, resolver);
		}

		::System::Void SetCullEventLogger(::NPCCrowd::NPCCullEventLogger* logger)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCullEventLogger*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_SETCULLEVENTLOGGER_OFFSET))(this, logger);
		}

		::System::Boolean IsScoreOverLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_ISSCOREOVERLIMIT_OFFSET))(this);
		}

		::System::Boolean TryPreempt(::NPCCrowd::EDynamicUnloadPriority requestPriority)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::EDynamicUnloadPriority))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYPREEMPT_OFFSET))(this, requestPriority);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Int32 ForceActiveCullUntilWithinLimit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_FORCEACTIVECULLUNTILWITHINLIMIT_OFFSET))(this);
		}

		::System::Void TryActiveCull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYACTIVECULL_OFFSET))(this);
		}

		::System::Void TryRestore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYRESTORE_OFFSET))(this);
		}

		::System::Boolean IsRestoreAllowedByHysteresis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_ISRESTOREALLOWEDBYHYSTERESIS_OFFSET))(this);
		}

		::System::Single GetAreaScoreRealtime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_GETAREASCOREREALTIME_OFFSET))(this);
		}

		::System::Void DoBackStage(::NPCCrowd::NPCRegistryEntry entry)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCRegistryEntry))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_DOBACKSTAGE_OFFSET))(this, entry);
		}

		static ::System::Void MarkPerformanceCull(::OBCBDJFKBCF* entityComponent)
		{
			return ((::System::Void(*)(::OBCBDJFKBCF*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_MARKPERFORMANCECULL_OFFSET))(entityComponent);
		}

		::System::Void DoFrontStage(::NPCCrowd::NPCRegistryEntry entry)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCRegistryEntry))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_DOFRONTSTAGE_OFFSET))(this, entry);
		}

		::System::Boolean TryRestoreSoftPooled(::Foundation::ViewObject::ViewObjectHandle handle)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYRESTORESOFTPOOLED_OFFSET))(this, handle);
		}

		::System::Boolean TrySoftCullToPool(::Foundation::ViewObject::ViewObjectHandle handle, ::IHPIAEEIKIC* cachedBuilderComp)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::IHPIAEEIKIC*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYSOFTCULLTOPOOL_OFFSET))(this, handle, cachedBuilderComp);
		}

		::System::Boolean IsSoftCullEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_ISSOFTCULLENABLED_OFFSET))(this);
		}

		::System::Void PruneSoftPoolStaleEntries()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_PRUNESOFTPOOLSTALEENTRIES_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetPlayerPosition()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_GETPLAYERPOSITION_OFFSET))();
		}

		static ::System::Single GetDistToPlayer(::NPCCrowd::NPCRegistryEntry entry, ::UnityEngine::Vector3 playerPos)
		{
			return ((::System::Single(*)(::NPCCrowd::NPCRegistryEntry, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_GETDISTTOPLAYER_OFFSET))(entry, playerPos);
		}

		static ::System::Void LogCull(::NPCCrowd::NPCRegistryEntry entry)
		{
			return ((::System::Void(*)(::NPCCrowd::NPCRegistryEntry))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_LOGCULL_OFFSET))(entry);
		}

		static ::System::Void LogRestore(::NPCCrowd::NPCRegistryEntry entry)
		{
			return ((::System::Void(*)(::NPCCrowd::NPCRegistryEntry))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_LOGRESTORE_OFFSET))(entry);
		}

		::System::Boolean TryForceCullOne()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYFORCECULLONE_OFFSET))(this);
		}

		::System::Boolean TryPickGroupCullableCandidate(::System::Collections::Generic::List_1<::NPCCrowd::NPCRegistryEntry>* candidates, ::UnityEngine::Vector3 playerPos, ::NPCCrowd::NPCRegistryEntry& target)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::NPCCrowd::NPCRegistryEntry>*, ::UnityEngine::Vector3, ::NPCCrowd::NPCRegistryEntry&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_TRYPICKGROUPCULLABLECANDIDATE_OFFSET))(this, candidates, playerPos, target);
		}

		::System::Boolean IsGroupCullAllowed(::NPCCrowd::NPCRegistryEntry candidate, ::UnityEngine::Vector3 playerPos, ::System::String*& blockReason)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCRegistryEntry, ::UnityEngine::Vector3, ::System::String*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_ISGROUPCULLALLOWED_OFFSET))(this, candidate, playerPos, blockReason);
		}

		::System::Boolean IsNearPlayer(::MMOPEGONCLP* memberComp, ::UnityEngine::Vector3 playerPos)
		{
			return ((::System::Boolean(*)(::PVOID, ::MMOPEGONCLP*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCULLSCHEDULER_ISNEARPLAYER_OFFSET))(this, memberComp, playerPos);
		}
	};
}
