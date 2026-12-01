#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/EAIActionTagHandlerSource.h"
#include "unitysdk/NPCCrowd/AI/PathGraphSplineConfig_PathGraphPointRegionTypeMask.h"
#include "unitysdk/NPCCrowd/Ability/ENPCAbilityMovementAction.h"
#include "unitysdk/NPCCrowd/Ability/NavmeshToPathFollowType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Container/NativeHashSet_2.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAIBlackboardFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAbilityMoveTargetFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAbilityPathFollowFragmentV2.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAbilitySplineFollowFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCCPUAnimatorFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCGameplayTagActionRuntimeFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCMontageDataFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCNavmeshFragment.h"
#include "unitysdk/NPCCrowd/Ability/FNPCPathMaskTagRuntimeFragment.h"
#include "unitysdk/NPCCrowd/Ability/FTransformFragment.h"
#include "unitysdk/NPCCrowd/Ability/NPCAbilityBehavioursDefine.h"
#include "unitysdk/NPCCrowd/Ability/NPCAbilityPathFollowProcessor_NearestData.h"
#include "unitysdk/NPCCrowd/Ability/NPCEntityNativeData.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCJGEEGPFAC;
class NPCAvatarMeshAssetsSO_FPathGraphPointRegionTypeMaskTagConfig;
class NPCAvatarMeshAssetsSO_GameplayTagActionConfig;
namespace Foundation::Unreal { class FGameplayTagQuery; }
namespace NPCCrowd::AI { class AIActionRefItem; }
namespace NPCCrowd::Ability { class NPCAIProcessor_GameplayTagActionState; }
namespace NPCCrowd::Ability { class NPCAbility; }
namespace NPCCrowd::Ability { class NPCAbilityRuntimeData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CHANGENAVMESHTOPATHFOLLOW_1_OFFSET UNITYSDK_OFFSET(0xFBF2800)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CHANGENAVMESHTOPATHFOLLOW_OFFSET UNITYSDK_OFFSET(0xFBF5280)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEANUPINVALIDTAGACTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0xFBF7D20)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARGAMEPLAYTAGACTIONRUNTIME_OFFSET UNITYSDK_OFFSET(0xFBF6B60)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARPATHGRAPHPOINTREGIONTYPEMASKACTIONS_OFFSET UNITYSDK_OFFSET(0xFBF8B30)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARPATHGRAPHPOINTREGIONTYPEMASKTAGS_OFFSET UNITYSDK_OFFSET(0xFBF88D0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARPATHMASKTAGRUNTIMEINJOB_OFFSET UNITYSDK_OFFSET(0xFBF64B0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0xFBF3D20)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFBEEEE0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_GETCROWDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBF4A60)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_GETMAXTURNINGANGLEFORHOTFIX_OFFSET UNITYSDK_OFFSET(0xFBF23B0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_GETMINTURNINGANGLEFORHOTFIX_OFFSET UNITYSDK_OFFSET(0xFBF2330)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_GETORCREATEGAMEPLAYTAGACTIONSTATE_OFFSET UNITYSDK_OFFSET(0xFBF6FF0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_LOGRULEINVALIDONCE_OFFSET UNITYSDK_OFFSET(0xFBF8650)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_1_OFFSET UNITYSDK_OFFSET(0xFBF4D80)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_2_OFFSET UNITYSDK_OFFSET(0xFBF28C0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_3_OFFSET UNITYSDK_OFFSET(0xFBF50D0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_OFFSET UNITYSDK_OFFSET(0xFBF4CA0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_ONINIT_OFFSET UNITYSDK_OFFSET(0xFBF40D0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_PATHFOLLOWSETNEARESTDATA_OFFSET UNITYSDK_OFFSET(0xFBF2510)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_PROCESSGAMEPLAYTAGACTIONINJOB_OFFSET UNITYSDK_OFFSET(0xFBF2C50)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_PROCESSMOVEACTION_OFFSET UNITYSDK_OFFSET(0xFBF32C0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_PROCESSPATHMASKTAGINJOB_OFFSET UNITYSDK_OFFSET(0xFBF2970)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SCHEDULETAGCHANGEACTIONSBYBITS_OFFSET UNITYSDK_OFFSET(0xFBF68D0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SCHEDULETAGCHANGEACTION_OFFSET UNITYSDK_OFFSET(0xFBF8410)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SETATTRACTORENTITYRETURNTOWANDERINGDATA_OFFSET UNITYSDK_OFFSET(0xFBF5E00)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SETMOVEACTION_OFFSET UNITYSDK_OFFSET(0xFBF31E0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SETPATHFOLLOWTARGETDATA_OFFSET UNITYSDK_OFFSET(0xFBF54F0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SIMPLEMOVETO_1_OFFSET UNITYSDK_OFFSET(0xFBF5BF0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_SIMPLEMOVETO_OFFSET UNITYSDK_OFFSET(0xFBF5940)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_STARTMASKACTIONS_OFFSET UNITYSDK_OFFSET(0xFBF7560)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPALLMASKACTIONS_OFFSET UNITYSDK_OFFSET(0xFBF80F0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPMASKACTIONS_OFFSET UNITYSDK_OFFSET(0xFBF7A50)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPNAVMESH_OFFSET UNITYSDK_OFFSET(0xFBF5900)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPSIMPLEMOVE_OFFSET UNITYSDK_OFFSET(0xFBF5D60)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETABILITYRUNTIMEINDEX_OFFSET UNITYSDK_OFFSET(0xFBF87C0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETCONFIGGAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0xFBF6570)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETCONFIGTAGMATCHEXPRESSION_OFFSET UNITYSDK_OFFSET(0xFBF7340)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETCURRENTPATHGRAPHPOINTMASK_OFFSET UNITYSDK_OFFSET(0xFBF6130)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETGAMEPLAYTAGACTIONCONFIGSFORJOB_OFFSET UNITYSDK_OFFSET(0xFBF6E50)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETPATHGRAPHPOINTMASKTAGCONFIGSFORJOB_OFFSET UNITYSDK_OFFSET(0xFBF6300)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYNAVMESHTOPATHFOLLOW_1_OFFSET UNITYSDK_OFFSET(0xFBF41C0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYNAVMESHTOPATHFOLLOW_2_OFFSET UNITYSDK_OFFSET(0xFBF44B0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYNAVMESHTOPATHFOLLOW_OFFSET UNITYSDK_OFFSET(0xFBF4110)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xFBF8EA0)
#define NPCCROWD_ABILITY_NPCAIPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0xFBF8E90)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int NPCAIProcessor_TypeDefinitionIndex = 52839;

	class NPCAIProcessor : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_LoggedRuleInvalidEntities()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NPCAIProcessor_TypeDefinitionIndex)->GetStaticField(0x528F0);
		}
		static ::System::Object** StaticGet_RuleValidateLogLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCAIProcessor_TypeDefinitionIndex)->GetStaticField(0x528F8);
		}
		static ::System::Object** StaticGet_GameplayTagActionStateLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCAIProcessor_TypeDefinitionIndex)->GetStaticField(0x52900);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>** StaticGet_GameplayTagActionStates()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NPCAIProcessor_TypeDefinitionIndex)->GetStaticField(0x52908);
		}
		static ::System::Single* StaticGet_MinTurningAngleForHotFix()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCAIProcessor_TypeDefinitionIndex)->GetStaticField(0x147A0);
		}
		static ::System::Single* StaticGet_MaxTurningAngleForHotFix()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCAIProcessor_TypeDefinitionIndex)->GetStaticField(0x147A4);
		}
		// static const ::System::Int32 MaxPathMaskTagRuleCount = 0x20; // 0x0
		// static const ::System::Int32 MaxGameplayTagActionRuleCount = 0x20; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR__CCTOR_OFFSET))();
		}

		static ::System::Void Execute(::System::Int32 idx, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> entityMap, ::NPCCrowd::Ability::NPCAbilityBehavioursDefine behavioursDefine, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCNavmeshFragment>& runtime_navmesh, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAIBlackboardFragment>& runtime_blackBoard, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FTransformFragment> runtime_transform, ::Unity::Collections::NativeArray_1<::System::UInt32> EntityIds, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2>& runtime_pathFollowV2, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAbilitySplineFollowFragment>& runtime_splineFollow, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAbilityMoveTargetFragment>& runtime_moveTarget, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCCPUAnimatorFragment>& runtime_animatorBufferData, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCMontageDataFragment>& runtime_montageData, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCPathMaskTagRuntimeFragment>& runtime_pathMaskTagRuntime, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCGameplayTagActionRuntimeFragment>& runtime_gameplayTagActionRuntime, ::System::Single currentTime, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::System::Int32, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData>, ::NPCCrowd::Ability::NPCAbilityBehavioursDefine, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCNavmeshFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAIBlackboardFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FTransformFragment>, ::Unity::Collections::NativeArray_1<::System::UInt32>, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAbilitySplineFollowFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCAbilityMoveTargetFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCCPUAnimatorFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCMontageDataFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCPathMaskTagRuntimeFragment>&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCGameplayTagActionRuntimeFragment>&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_EXECUTE_OFFSET))(idx, entityMap, behavioursDefine, runtime_navmesh, runtime_blackBoard, runtime_transform, EntityIds, runtime_pathFollowV2, runtime_splineFollow, runtime_moveTarget, runtime_animatorBufferData, runtime_montageData, runtime_pathMaskTagRuntime, runtime_gameplayTagActionRuntime, currentTime, deltaTime);
		}

		static ::System::Single GetMinTurningAngleForHotFix()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_GETMINTURNINGANGLEFORHOTFIX_OFFSET))();
		}

		static ::System::Single GetMaxTurningAngleForHotFix()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_GETMAXTURNINGANGLEFORHOTFIX_OFFSET))();
		}

		static ::System::Boolean SetMoveAction(::NPCCrowd::Ability::FNPCAbilityMoveTargetFragment& moveTarget, ::NPCCrowd::Ability::ENPCAbilityMovementAction action, ::System::Single currentTime)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::FNPCAbilityMoveTargetFragment&, ::NPCCrowd::Ability::ENPCAbilityMovementAction, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SETMOVEACTION_OFFSET))(moveTarget, action, currentTime);
		}

		static ::System::Boolean ProcessMoveAction(::System::UInt32 entityID, ::NPCCrowd::Ability::FNPCAbilityMoveTargetFragment& moveTarget, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathFollow, ::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh, ::NPCCrowd::Ability::FNPCAbilitySplineFollowFragment& splineFollow, ::NPCCrowd::Ability::FNPCCPUAnimatorFragment& animation, ::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::System::Single currentTime)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::NPCCrowd::Ability::FNPCAbilityMoveTargetFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::NPCCrowd::Ability::FNPCNavmeshFragment&, ::NPCCrowd::Ability::FNPCAbilitySplineFollowFragment&, ::NPCCrowd::Ability::FNPCCPUAnimatorFragment&, ::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_PROCESSMOVEACTION_OFFSET))(entityID, moveTarget, pathFollow, navmesh, splineFollow, animation, blackboard, currentTime);
		}

		::Unity::Jobs::JobHandle Execute_1(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtime, ::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_EXECUTE_1_OFFSET))(this, runtime, deltaTime, dependsOn);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_ONINIT_OFFSET))(this);
		}

		static ::System::Boolean TryNavmeshToPathFollow(::NPCCrowd::Ability::NPCAbility* ability, ::NPCCrowd::Ability::NavmeshToPathFollowType changeType)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::NPCAbility*, ::NPCCrowd::Ability::NavmeshToPathFollowType))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYNAVMESHTOPATHFOLLOW_OFFSET))(ability, changeType);
		}

		static ::System::Boolean TryNavmeshToPathFollow_1(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtime, ::System::Int32 idx, ::NPCCrowd::Ability::NavmeshToPathFollowType changeType)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::NPCCrowd::Ability::NavmeshToPathFollowType))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYNAVMESHTOPATHFOLLOW_1_OFFSET))(runtime, idx, changeType);
		}

		static ::System::Boolean TryNavmeshToPathFollow_2(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh, ::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathfollow2, ::NPCCrowd::Ability::FTransformFragment transform, ::NPCCrowd::Ability::NavmeshToPathFollowType changeType)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&, ::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::NPCCrowd::Ability::FTransformFragment, ::NPCCrowd::Ability::NavmeshToPathFollowType))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYNAVMESHTOPATHFOLLOW_2_OFFSET))(navmesh, blackboard, pathfollow2, transform, changeType);
		}

		static ::System::Boolean GetCrowdComponent(::System::UInt32 entityID, ::FCJGEEGPFAC*& crowdComponent)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::FCJGEEGPFAC*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_GETCROWDCOMPONENT_OFFSET))(entityID, crowdComponent);
		}

		static ::System::Void NavmeshToPos(::NPCCrowd::Ability::NPCAbility* ability, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbility*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_OFFSET))(ability, pos);
		}

		static ::System::Void NavmeshToPos_1(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtime, ::System::Int32 idx, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_1_OFFSET))(runtime, idx, pos);
		}

		static ::System::Void NavmeshToPos_2(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh, ::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathfollow2, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&, ::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_2_OFFSET))(navmesh, blackboard, pathfollow2, pos);
		}

		static ::System::Void NavmeshToPos_3(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh, ::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathfollow2, ::UnityEngine::Vector3 pos, ::UnityEngine::Vector3 extent)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&, ::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_NAVMESHTOPOS_3_OFFSET))(navmesh, blackboard, pathfollow2, pos, extent);
		}

		static ::System::Void ChangeNavmeshToPathFollow(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtime, ::System::Int32 idx)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CHANGENAVMESHTOPATHFOLLOW_OFFSET))(runtime, idx);
		}

		static ::System::Void ChangeNavmeshToPathFollow_1(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh, ::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathfollow2)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&, ::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CHANGENAVMESHTOPATHFOLLOW_1_OFFSET))(navmesh, blackboard, pathfollow2);
		}

		static ::System::Void SetPathFollowTargetData(::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathfollow2)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SETPATHFOLLOWTARGETDATA_OFFSET))(blackboard, pathfollow2);
		}

		static ::System::Void StopNavmesh(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPNAVMESH_OFFSET))(navmesh);
		}

		static ::System::Void SimpleMoveTo(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtime, ::System::Int32 idx, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SIMPLEMOVETO_OFFSET))(runtime, idx, pos);
		}

		static ::System::Void SimpleMoveTo_1(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh, ::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathfollow2, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&, ::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SIMPLEMOVETO_1_OFFSET))(navmesh, blackboard, pathfollow2, pos);
		}

		static ::System::Void StopSimpleMove(::NPCCrowd::Ability::FNPCNavmeshFragment& navmesh)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCNavmeshFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPSIMPLEMOVE_OFFSET))(navmesh);
		}

		static ::System::Void SetAttractorEntityReturnToWanderingData(::NPCCrowd::Ability::FNPCAIBlackboardFragment& blackboard, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathFollow, ::System::Int32 attractorHandler, ::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCAIBlackboardFragment&, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SETATTRACTORENTITYRETURNTOWANDERINGDATA_OFFSET))(blackboard, pathFollow, attractorHandler, entityID);
		}

		static ::System::Void PathFollowSetNearestData(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathFollow, ::NPCCrowd::Ability::NPCAbilityPathFollowProcessor_NearestData nearestData, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::NPCCrowd::Ability::NPCAbilityPathFollowProcessor_NearestData, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_PATHFOLLOWSETNEARESTDATA_OFFSET))(pathFollow, nearestData, pos);
		}

		static ::System::Void ProcessPathMaskTagInJob(::System::Int32 idx, ::System::UInt32 entityID, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathFollow, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCPathMaskTagRuntimeFragment>& runtimePathMaskTag)
		{
			return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCPathMaskTagRuntimeFragment>&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_PROCESSPATHMASKTAGINJOB_OFFSET))(idx, entityID, pathFollow, runtimePathMaskTag);
		}

		static ::System::Void ProcessGameplayTagActionInJob(::System::Int32 idx, ::System::UInt32 entityID, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCGameplayTagActionRuntimeFragment>& runtimeGameplayTagAction)
		{
			return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FNPCGameplayTagActionRuntimeFragment>&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_PROCESSGAMEPLAYTAGACTIONINJOB_OFFSET))(idx, entityID, runtimeGameplayTagAction);
		}

		static ::System::Void ClearPathMaskTagRuntimeInJob(::System::UInt32 entityID, ::System::Collections::Generic::List_1<::System::Object*>* configs, ::NPCCrowd::Ability::FNPCPathMaskTagRuntimeFragment& runtime)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*, ::NPCCrowd::Ability::FNPCPathMaskTagRuntimeFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARPATHMASKTAGRUNTIMEINJOB_OFFSET))(entityID, configs, runtime);
		}

		static ::System::Void ClearGameplayTagActionRuntime(::System::UInt32 entityID, ::NPCCrowd::Ability::FNPCGameplayTagActionRuntimeFragment& runtime)
		{
			return ((::System::Void(*)(::System::UInt32, ::NPCCrowd::Ability::FNPCGameplayTagActionRuntimeFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARGAMEPLAYTAGACTIONRUNTIME_OFFSET))(entityID, runtime);
		}

		static ::System::Void ScheduleTagChangeActionsByBits(::System::UInt32 entityID, ::System::Collections::Generic::List_1<::System::Object*>* configs, ::System::UInt32 bits, ::System::Boolean add)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SCHEDULETAGCHANGEACTIONSBYBITS_OFFSET))(entityID, configs, bits, add);
		}

		static ::System::Void ScheduleTagChangeAction(::System::UInt32 entityID, ::Foundation::Unreal::FGameplayTagContainer& runtimeTagContainer, ::System::Boolean add, ::NPCCrowd::AI::EAIActionTagHandlerSource source)
		{
			return ((::System::Void(*)(::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&, ::System::Boolean, ::NPCCrowd::AI::EAIActionTagHandlerSource))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_SCHEDULETAGCHANGEACTION_OFFSET))(entityID, runtimeTagContainer, add, source);
		}

		static ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState* GetOrCreateGameplayTagActionState(::System::UInt32 entityID)
		{
			return ((::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_GETORCREATEGAMEPLAYTAGACTIONSTATE_OFFSET))(entityID);
		}

		static ::System::Boolean TryGetPathGraphPointMaskTagConfigsForJob(::System::UInt32 entityID, ::System::Collections::Generic::List_1<::System::Object*>*& configs)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETPATHGRAPHPOINTMASKTAGCONFIGSFORJOB_OFFSET))(entityID, configs);
		}

		static ::System::Boolean TryGetGameplayTagActionConfigsForJob(::System::UInt32 entityID, ::System::Collections::Generic::List_1<::System::Object*>*& configs, ::FCJGEEGPFAC*& npcComp)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*&, ::FCJGEEGPFAC*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETGAMEPLAYTAGACTIONCONFIGSFORJOB_OFFSET))(entityID, configs, npcComp);
		}

		static ::System::Void LogRuleInvalidOnce(::System::UInt32 entityID, ::System::String* message)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_LOGRULEINVALIDONCE_OFFSET))(entityID, message);
		}

		static ::System::Boolean TryGetConfigGameplayTag(::NPCAvatarMeshAssetsSO_FPathGraphPointRegionTypeMaskTagConfig* config, ::Foundation::Unreal::FGameplayTag& gameplayTag)
		{
			return ((::System::Boolean(*)(::NPCAvatarMeshAssetsSO_FPathGraphPointRegionTypeMaskTagConfig*, ::Foundation::Unreal::FGameplayTag&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETCONFIGGAMEPLAYTAG_OFFSET))(config, gameplayTag);
		}

		static ::System::Boolean TryGetConfigTagMatchExpression(::NPCAvatarMeshAssetsSO_GameplayTagActionConfig* config, ::Foundation::Unreal::FGameplayTagQuery*& tagMatchExpression)
		{
			return ((::System::Boolean(*)(::NPCAvatarMeshAssetsSO_GameplayTagActionConfig*, ::Foundation::Unreal::FGameplayTagQuery*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETCONFIGTAGMATCHEXPRESSION_OFFSET))(config, tagMatchExpression);
		}

		static ::System::Boolean TryGetCurrentPathGraphPointMask(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2& pathFollow, ::NPCCrowd::AI::PathGraphSplineConfig_PathGraphPointRegionTypeMask& mask, ::System::Int32& pathId, ::System::Int32& pointIndex)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2&, ::NPCCrowd::AI::PathGraphSplineConfig_PathGraphPointRegionTypeMask&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETCURRENTPATHGRAPHPOINTMASK_OFFSET))(pathFollow, mask, pathId, pointIndex);
		}

		static ::System::Void CleanupInvalidTagActionHandlers(::System::UInt32 entityID, ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState* actionState, ::System::Collections::Generic::List_1<::System::Object*>* configs)
		{
			return ((::System::Void(*)(::System::UInt32, ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEANUPINVALIDTAGACTIONHANDLERS_OFFSET))(entityID, actionState, configs);
		}

		static ::System::Void StartMaskActions(::System::UInt32 entityID, ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState* actionState, ::System::Int32 configIndex, ::System::Collections::Generic::List_1<::NPCCrowd::AI::AIActionRefItem*>* actions)
		{
			return ((::System::Void(*)(::System::UInt32, ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState*, ::System::Int32, ::System::Collections::Generic::List_1<::NPCCrowd::AI::AIActionRefItem*>*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_STARTMASKACTIONS_OFFSET))(entityID, actionState, configIndex, actions);
		}

		static ::System::Void StopMaskActions(::System::UInt32 entityID, ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState* actionState, ::System::Int32 configIndex)
		{
			return ((::System::Void(*)(::System::UInt32, ::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPMASKACTIONS_OFFSET))(entityID, actionState, configIndex);
		}

		static ::System::Void StopAllMaskActions(::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState* actionState)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAIProcessor_GameplayTagActionState*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_STOPALLMASKACTIONS_OFFSET))(actionState);
		}

		static ::System::Boolean TryGetAbilityRuntimeIndex(::System::UInt32 entityID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*& runtimeData, ::System::Int32& abilityIdx)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::NPCCrowd::Ability::NPCAbilityRuntimeData*&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_TRYGETABILITYRUNTIMEINDEX_OFFSET))(entityID, runtimeData, abilityIdx);
		}

		static ::System::Void ClearPathGraphPointRegionTypeMaskTags(::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARPATHGRAPHPOINTREGIONTYPEMASKTAGS_OFFSET))(entityID);
		}

		static ::System::Void ClearPathGraphPointRegionTypeMaskActions(::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCAIPROCESSOR_CLEARPATHGRAPHPOINTREGIONTYPEMASKACTIONS_OFFSET))(entityID);
		}
	};
}
