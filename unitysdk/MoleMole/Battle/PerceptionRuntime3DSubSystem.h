#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDIPFLJIIOB.h"
#include "unitysdk/GHKAECNIHOE.h"
#include "unitysdk/JFOCBOFPCFA.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IPDONGJMMGL;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Battle { class PerceptionRuntime3DSubSystem_Realtime3DInstance; }
namespace MoleMole::Battle { class PerceptionRuntime3DSubSystem_Realtime3DPerceptionBackend; }
namespace MoleMole::Config { class PerceptionSenseConfig; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_BEGINJOB_OFFSET UNITYSDK_OFFSET(0x159E89E0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_BUILDFILTERTAGMASK_OFFSET UNITYSDK_OFFSET(0x159EA3B0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_BUILDINSTANCERESULT_OFFSET UNITYSDK_OFFSET(0x159E99B0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_DISABLEPERCEPTIONRANGE_OFFSET UNITYSDK_OFFSET(0x159E8130)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_DISABLEPERCEPTION_OFFSET UNITYSDK_OFFSET(0x159E7F20)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENABLEPERCEPTIONRANGE_OFFSET UNITYSDK_OFFSET(0x159E7FA0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENABLEPERCEPTION_OFFSET UNITYSDK_OFFSET(0x159E7EA0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENDJOB_OFFSET UNITYSDK_OFFSET(0x159E8D40)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENSUREBACKEND_OFFSET UNITYSDK_OFFSET(0x159E7080)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_FLUSHPERCEPTIONENTITIES_OFFSET UNITYSDK_OFFSET(0x159E8AD0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GETMODELHEIGHT_OFFSET UNITYSDK_OFFSET(0x159E6E80)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_CANUNREGISTER_OFFSET UNITYSDK_OFFSET(0x159E6F80)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_OBSTACLELAYERMASK_OFFSET UNITYSDK_OFFSET(0x159E6D70)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_TARGETLAYERMASK_OFFSET UNITYSDK_OFFSET(0x159E6E20)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_UPDATEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0x159E6F20)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ISHANDLEVALID_OFFSET UNITYSDK_OFFSET(0x159E7B50)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ISPOSITIONVISIBLE_OFFSET UNITYSDK_OFFSET(0x159E8800)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ISREALTIMETARGETVALID_OFFSET UNITYSDK_OFFSET(0x159E9D60)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x159E7010)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x159E7110)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_PROCESSPERCEPTIONEVENTS_OFFSET UNITYSDK_OFFSET(0x159E8DE0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_RECYCLEPERCEPTIONRESULTCACHE_OFFSET UNITYSDK_OFFSET(0x159E7330)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REGISTERPERCEPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x159E7730)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_SETPERCEPTIONRANGEENABLED_OFFSET UNITYSDK_OFFSET(0x159E8090)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_SETVISIONEFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x159E8220)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_STARTPERCEPTION_OFFSET UNITYSDK_OFFSET(0x159E7530)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_STOPPERCEPTION_OFFSET UNITYSDK_OFFSET(0x159E7950)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_TAGMATCHES_OFFSET UNITYSDK_OFFSET(0x159EA0B0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_TRYBUILDINSTANCERESULT_OFFSET UNITYSDK_OFFSET(0x159E8600)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_TRYGETPERCEPTIONSENSERESULTATINDEX_OFFSET UNITYSDK_OFFSET(0x159E82C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_UNREGISTERPERCEPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x159E7C60)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x159EA7F0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x159EA430)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x159EA870)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x159EA900)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PerceptionRuntime3DSubSystem_TypeDefinitionIndex = 86504;

	class PerceptionRuntime3DSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RaycastWaitMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PerceptionRuntime3DSubSystem_TypeDefinitionIndex)->GetStaticField(0xFC70);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RaycastMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PerceptionRuntime3DSubSystem_TypeDefinitionIndex)->GetStaticField(0xFC78);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_GroundProjectionRaycastMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PerceptionRuntime3DSubSystem_TypeDefinitionIndex)->GetStaticField(0xFC80);
		}
		static ::System::Single* StaticGet_Realtime3DDetectionCullDistance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PerceptionRuntime3DSubSystem_TypeDefinitionIndex)->GetStaticField(0xFC88);
		}
		// static const ::System::Int32 MaxQueryNum = 0x8; // 0x0
		// static const ::System::Int32 MixedHitCapacity = 0x20; // 0x0
		// static const ::System::Single MinRaycastAngleStep; // 0x0
		// static const ::System::Int32 MaxRayCountPerLayer = 0x49; // 0x0
		// static const ::System::Single RaycastDistanceTolerance; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _targetTagMaskCache; // 0x10
		::System::Collections::Generic::Dictionary_2<::JFOCBOFPCFA, ::System::Object*>* _perceptionEntities; // 0x18
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::FDIPFLJIIOB>*>* _activePerceptionResults; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::JFOCBOFPCFA>*>* _entityPerceptionHandles; // 0x28
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::GHKAECNIHOE>*>* _activeInstanceResults; // 0x30
		::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DPerceptionBackend* _realtime3DPerceptionBackend; // 0x38
		::System::Collections::Generic::Dictionary_2<::JFOCBOFPCFA, ::System::Collections::Generic::List_1<::GHKAECNIHOE>*>* _cachedInstanceResults; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* _targetTagScratch; // 0x48
		::IPDONGJMMGL* _tagRegistry; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Int32 get_ObstacleLayerMask()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_OBSTACLELAYERMASK_OFFSET))();
		}

		static ::System::Int32 get_TargetLayerMask()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_TARGETLAYERMASK_OFFSET))();
		}

		static ::System::Single GetModelHeight(::NPMDJLIFFLE* modelComponent)
		{
			return ((::System::Single(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GETMODELHEIGHT_OFFSET))(modelComponent);
		}

		::System::Boolean get_UpdatedThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_UPDATEDTHISFRAME_OFFSET))(this);
		}

		::System::Boolean get_CanUnregister()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_GET_CANUNREGISTER_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::JFOCBOFPCFA StartPerception(::MoleMole::Config::PerceptionSenseConfig* config, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 forward, ::MoleMole::EntityHandle entityHandle)
		{
			return ((::JFOCBOFPCFA(*)(::PVOID, ::MoleMole::Config::PerceptionSenseConfig*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_STARTPERCEPTION_OFFSET))(this, config, position, forward, entityHandle);
		}

		::System::Void StopPerception(::JFOCBOFPCFA handle)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_STOPPERCEPTION_OFFSET))(this, handle);
		}

		::System::Void EnablePerception(::JFOCBOFPCFA handle)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENABLEPERCEPTION_OFFSET))(this, handle);
		}

		::System::Void DisablePerception(::JFOCBOFPCFA handle)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_DISABLEPERCEPTION_OFFSET))(this, handle);
		}

		::System::Void EnablePerceptionRange(::JFOCBOFPCFA handle, ::System::Int32 rangeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENABLEPERCEPTIONRANGE_OFFSET))(this, handle, rangeIndex);
		}

		::System::Void DisablePerceptionRange(::JFOCBOFPCFA handle, ::System::Int32 rangeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_DISABLEPERCEPTIONRANGE_OFFSET))(this, handle, rangeIndex);
		}

		::System::Void SetPerceptionRangeEnabled(::JFOCBOFPCFA handle, ::System::Int32 rangeIndex, ::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_SETPERCEPTIONRANGEENABLED_OFFSET))(this, handle, rangeIndex, enabled);
		}

		::System::Boolean SetVisionEffectEnabled(::JFOCBOFPCFA handle, ::System::Int32 rangeIndex, ::System::Boolean enabled)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_SETVISIONEFFECTENABLED_OFFSET))(this, handle, rangeIndex, enabled);
		}

		::System::Boolean IsHandleValid(::JFOCBOFPCFA handle)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ISHANDLEVALID_OFFSET))(this, handle);
		}

		::System::Boolean TryGetPerceptionSenseResultAtIndex(::JFOCBOFPCFA handle, ::System::Int32 index, ::GHKAECNIHOE& instanceResult)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::GHKAECNIHOE&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_TRYGETPERCEPTIONSENSERESULTATINDEX_OFFSET))(this, handle, index, instanceResult);
		}

		::System::Boolean IsPositionVisible(::System::UInt32 observerEntityId, ::UnityEngine::Vector3 targetPosition)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ISPOSITIONVISIBLE_OFFSET))(this, observerEntityId, targetPosition);
		}

		::System::Void BeginJob(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_BEGINJOB_OFFSET))(this, deltaTime);
		}

		::System::Void EndJob()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENDJOB_OFFSET))(this);
		}

		::System::Void EnsureBackend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ENSUREBACKEND_OFFSET))(this);
		}

		::System::Void FlushPerceptionEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_FLUSHPERCEPTIONENTITIES_OFFSET))(this);
		}

		::System::Boolean TryBuildInstanceResult(::JFOCBOFPCFA handle, ::System::Int32 resultIndex, ::GHKAECNIHOE& instanceResult)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::GHKAECNIHOE&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_TRYBUILDINSTANCERESULT_OFFSET))(this, handle, resultIndex, instanceResult);
		}

		::System::Boolean IsRealtimeTargetValid(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_ISREALTIMETARGETVALID_OFFSET))(this, instance, entityId);
		}

		::System::UInt32 BuildFilterTagMask(::MoleMole::Config::PerceptionSenseConfig* config)
		{
			return ((::System::UInt32(*)(::PVOID, ::MoleMole::Config::PerceptionSenseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_BUILDFILTERTAGMASK_OFFSET))(this, config);
		}

		::System::Boolean TagMatches(::System::UInt32 queryMask, ::MoleMole::Battle::Entity* targetEntity, ::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::Entity*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_TAGMATCHES_OFFSET))(this, queryMask, targetEntity, entityId);
		}

		::System::Void RegisterPerceptionContext(::JFOCBOFPCFA handle, ::MoleMole::Config::PerceptionSenseConfig* config, ::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::MoleMole::Config::PerceptionSenseConfig*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REGISTERPERCEPTIONCONTEXT_OFFSET))(this, handle, config, entityHandle);
		}

		::System::Void UnregisterPerceptionContext(::JFOCBOFPCFA handle)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_UNREGISTERPERCEPTIONCONTEXT_OFFSET))(this, handle);
		}

		::System::Void ProcessPerceptionEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_PROCESSPERCEPTIONEVENTS_OFFSET))(this);
		}

		static ::GHKAECNIHOE BuildInstanceResult(::System::UInt32 entityId, ::System::Single sqDistance, ::System::Int32 sourceRangeIndex, ::MoleMole::Config::PerceptionSenseConfig* config)
		{
			return ((::GHKAECNIHOE(*)(::System::UInt32, ::System::Single, ::System::Int32, ::MoleMole::Config::PerceptionSenseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_BUILDINSTANCERESULT_OFFSET))(entityId, sqDistance, sourceRangeIndex, config);
		}

		::System::Void RecyclePerceptionResultCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_RECYCLEPERCEPTIONRESULTCACHE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
