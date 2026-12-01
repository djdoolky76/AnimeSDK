#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/NPCCrowd/Ability/ENPCAbilityMovementAction.h"
#include "unitysdk/NPCCrowd/Ability/FNPCCrowdChatDitherData.h"
#include "unitysdk/NPCCrowd/Ability/FTransformFragment.h"
#include "unitysdk/NPCCrowd/AbilitySwitchSetting.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleManagerBase.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/Foundation/Container/HierarchicalHashGrid2D_2.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAbilityMovementActionHandle.h"
#include "unitysdk/NPCCrowd/Ability/FNPCNavigationObstacleGridCellLocationFragment.h"
#include "unitysdk/NPCCrowd/Ability/NPCAbilityBehavioursDefine.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItem.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItemEqualsFunc.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BLLIFBLLKEG;
class FCJGEEGPFAC;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace NPCCrowd { class NPCIDGeneratorInt; }
namespace NPCCrowd { class NPCSectionAbilitySwitchConfigSO; }
namespace NPCCrowd::AI { class AIActionProcessor; }
namespace NPCCrowd::AI { class PathGraphRuntime_PathFindingResult; }
namespace NPCCrowd::Ability { class AfterNavMeshCombineProcessor; }
namespace NPCCrowd::Ability { class BeforeNavMeshCombineProcessor; }
namespace NPCCrowd::Ability { class CrowdSplineFollowProcessor; }
namespace NPCCrowd::Ability { class INPCAbilityProcessors; }
namespace NPCCrowd::Ability { class NPCAIProcessor; }
namespace NPCCrowd::Ability { class NPCAbility; }
namespace NPCCrowd::Ability { class NPCAbilityAnimateProcessors; }
namespace NPCCrowd::Ability { class NPCAbilityApplyMovePlatformProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityDitherProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityFirstProcessors; }
namespace NPCCrowd::Ability { class NPCAbilityFlushTransformProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityManager_AttachTransformSparseCache; }
namespace NPCCrowd::Ability { class NPCAbilityManager_CustomAttachTransformProvider; }
namespace NPCCrowd::Ability { class NPCAbilityMoveAvoidanceProcessors; }
namespace NPCCrowd::Ability { class NPCAbilityObstacleFlushProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityParameters; }
namespace NPCCrowd::Ability { class NPCAbilityPathFollowNodeApplyProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityPathFollowPhysicsDirtyProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityPathFollowPreExecuteProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityPathFollowProcessor; }
namespace NPCCrowd::Ability { class NPCAbilityRuntimeData; }
namespace NPCCrowd::Ability { class NPCAbilitySmoothOrientationProcessors; }
namespace NPCCrowd::Ability { class NPCAbilitySteerToMoveTargetProcessor; }
namespace NPCCrowd::Ability { class NPCAnimationCollectDirtyDetectProcessor; }
namespace NPCCrowd::Ability { class NPCApplyMovementProcessor; }
namespace NPCCrowd::Ability { class NPCNavmeshProcessor; }
namespace NPCCrowd::Ability { class NPCStateTreeProcessor; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_ABILITY_NPCABILITYMANAGER_APPLYCHATDITHERDATATORUNTIME_OFFSET UNITYSDK_OFFSET(0x11F27D50)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_APPLYPATHFOLLOWPHYSICSDIRTY_OFFSET UNITYSDK_OFFSET(0x11F22E30)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_APPLYSPLINEFOLLOWSTEERINGDIRTY_OFFSET UNITYSDK_OFFSET(0x11F20EB0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_BEGINPREPAREMOVEPLATFORMATTACHDATALATEUPDATE_OFFSET UNITYSDK_OFFSET(0x11F25980)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_CLEARCHATDITHERRANGE_OFFSET UNITYSDK_OFFSET(0x11F27EC0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_CREATEABILITYENTITY_OFFSET UNITYSDK_OFFSET(0x11F263E0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x11F1BB70)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHCOMBINEJOB_OFFSET UNITYSDK_OFFSET(0x11F24D40)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHFLUSHJOBCOMBINED_OFFSET UNITYSDK_OFFSET(0x11F232E0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHFLUSHJOBPERRUNTIME_OFFSET UNITYSDK_OFFSET(0x11F23C30)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHFLUSHJOB_OFFSET UNITYSDK_OFFSET(0x11F23140)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHINLISTSEQUENTIAL_OFFSET UNITYSDK_OFFSET(0x11F21AC0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHINLIST_OFFSET UNITYSDK_OFFSET(0x11F214F0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHJOB_OFFSET UNITYSDK_OFFSET(0x11F21D90)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHSEQUENTIAL_OFFSET UNITYSDK_OFFSET(0x11F217F0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHTRANSFORMOBSTACLEFLUSHJOB_OFFSET UNITYSDK_OFFSET(0x11F25FD0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCH_OFFSET UNITYSDK_OFFSET(0x11F211E0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPOSECOMBINEDTRANSFORMARRAYS_OFFSET UNITYSDK_OFFSET(0x11F1D120)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_EXECUTEPATHFOLLOWPREEXECUTEONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x11F22C70)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_GETABILITYEFFECTIVEBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0x11F1D840)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_GETCURRENTABILITYMOVEACTIONID_OFFSET UNITYSDK_OFFSET(0x11F201D0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_GETCURRENTABILITYMOVEACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x11F20300)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_GETORCREATEMOVEPLATFORMATTACHCACHE_OFFSET UNITYSDK_OFFSET(0x11F24320)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x11F18A60)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_GET_TRANSFORMREADDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x11F1BAD0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_HASCUSTOMATTACHTRANSFORMFORENTITY_OFFSET UNITYSDK_OFFSET(0x11F27430)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_HASCUSTOMATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F27560)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_INITDEFAULTDATA_OFFSET UNITYSDK_OFFSET(0x11F1EA80)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x11F1BCC0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_ISPATHFOLLOWFINISHED_OFFSET UNITYSDK_OFFSET(0x11F1FE10)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_ISPATHFOLLOWSTARTED_OFFSET UNITYSDK_OFFSET(0x11F1FD70)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_ISSPLINEFOLLOWFINISHED_OFFSET UNITYSDK_OFFSET(0x11F1FD00)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x11F25750)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_ONABILITYREMOVED_OFFSET UNITYSDK_OFFSET(0x11F1F8A0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_ONCHANGESECTION_OFFSET UNITYSDK_OFFSET(0x11F1C420)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x11F1CB80)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_OVERRIDEABILITYSWITCH_OFFSET UNITYSDK_OFFSET(0x11F1D4F0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_PENDINGUPDATEJOBS_OFFSET UNITYSDK_OFFSET(0x11F261D0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x11F260C0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_PRELOADASSETS_OFFSET UNITYSDK_OFFSET(0x11F1CA50)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_PREPARECUSTOMATTACHDATALATEUPDATE_OFFSET UNITYSDK_OFFSET(0x11F25B40)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x11F24980)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_PROCESSMOVEPLATFORM_OFFSET UNITYSDK_OFFSET(0x11F253F0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_PROCESSPENDINGSPLINEFOLLOWCOMMANDS_OFFSET UNITYSDK_OFFSET(0x11F20E20)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REBUILDCOMBINEDTRANSFORMACCESSARRAY_OFFSET UNITYSDK_OFFSET(0x11F24580)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REFRESHMOVEMENTBEHAVIOURSTATE_OFFSET UNITYSDK_OFFSET(0x11F1D9E0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REGISTERCUSTOMATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F271C0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REGISTERTRANSFORMREADER_OFFSET UNITYSDK_OFFSET(0x11F1BAE0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_RELEASECUSTOMATTACHTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x11F1D420)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_RELEASEMOVEPLATFORMATTACHCACHES_OFFSET UNITYSDK_OFFSET(0x11F1D1F0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REMOVEABILITYENTITY_OFFSET UNITYSDK_OFFSET(0x11F26960)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REMOVECUSTOMATTACHTRANSFORMSFORENTITY_OFFSET UNITYSDK_OFFSET(0x11F26CC0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_REMOVECUSTOMATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F273C0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_RESOLVEBEHAVIOURSBYPATHSTARTNODE_OFFSET UNITYSDK_OFFSET(0x11F1D590)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_RESOLVEPOPULATIONOVERRIDEMOVEMENTSTYLE_OFFSET UNITYSDK_OFFSET(0x11F1F730)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_SETABILITYEFFECTIVEBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0x11F1D770)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_SETABILITYPATHFOLLOWTYPE_OFFSET UNITYSDK_OFFSET(0x11F1D940)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_SETCHATDITHERRANGE_OFFSET UNITYSDK_OFFSET(0x11F27C40)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_SETNPCABILITYPATHFOLLOW_OFFSET UNITYSDK_OFFSET(0x11F1DDB0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_SETNPCABILITYSMOOTHROTATIONTOTARGET_OFFSET UNITYSDK_OFFSET(0x11F1DCC0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_SHOULDTICK_OFFSET UNITYSDK_OFFSET(0x11F1C960)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STANDTURNASYNC_OFFSET UNITYSDK_OFFSET(0x11F1E720)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STARTSPLINEFOLLOW_OFFSET UNITYSDK_OFFSET(0x11F1F9C0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STARTSTANDTURN_OFFSET UNITYSDK_OFFSET(0x11F1E600)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STARTSTATETREE_OFFSET UNITYSDK_OFFSET(0x11F27B40)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPCURRENTMOVEACTION_OFFSET UNITYSDK_OFFSET(0x11F20060)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPMOVEACTION_OFFSET UNITYSDK_OFFSET(0x11F1FEF0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPSPLINEFOLLOW_OFFSET UNITYSDK_OFFSET(0x11F1FB40)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPSTATETREE_OFFSET UNITYSDK_OFFSET(0x11F27BB0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TELEPORTTO_1_OFFSET UNITYSDK_OFFSET(0x11F20A10)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TELEPORTTO_OFFSET UNITYSDK_OFFSET(0x11F20430)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYCOLLECTMOVEPLATFORMATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F25460)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETABILITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F26F30)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETABILITY_OFFSET UNITYSDK_OFFSET(0x11F18BE0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETPENDINGATTACHBASETRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F27610)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETSPLINEFOLLOWSTATE_OFFSET UNITYSDK_OFFSET(0x11F1FBA0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETSTANDTURNCONTEXT_OFFSET UNITYSDK_OFFSET(0x11F1E920)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETVALIDABILITYRUNTIME_OFFSET UNITYSDK_OFFSET(0x11F21140)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x11F24B60)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFOROBSTACLE_OFFSET UNITYSDK_OFFSET(0x11F26170)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFORSTANDTURNFINISHASYNC_OFFSET UNITYSDK_OFFSET(0x11F1E880)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFORSTANDTURNFINISH_OFFSET UNITYSDK_OFFSET(0x11F1E7B0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFORTRANSFORM_OFFSET UNITYSDK_OFFSET(0x11F1D530)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITUNTILIDLEASYNC_OFFSET UNITYSDK_OFFSET(0x11F1E9D0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER_WAIT_OFFSET UNITYSDK_OFFSET(0x11F1D050)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F27F50)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x11F27F40)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x11F28020)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x11F280B0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x11F28140)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x11F281E0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x11F28270)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x11F28310)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_SHOULDTICK_OFFSET UNITYSDK_OFFSET(0x11F283B0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x11F28440)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int NPCAbilityManager_TypeDefinitionIndex = 60823;

	class NPCAbilityManager : public ::NPCCrowd::NPCCrowdModuleManagerBase
	{
	public:
		static ::Foundation::AssetRequestHandle* StaticGet__configAssetRequest()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0x3C750);
		}
		static ::System::Action_3<::FCJGEEGPFAC*, ::BLLIFBLLKEG*, ::NPCCrowd::Ability::NPCAbilityManager*>** StaticGet_MovePlatformForEachDelegate()
		{
			return (::System::Action_3<::FCJGEEGPFAC*, ::BLLIFBLLKEG*, ::NPCCrowd::Ability::NPCAbilityManager*>**)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0x3C770);
		}
		static ::System::String** StaticGet_SwitchConfigPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0x3C778);
		}
		static ::NPCCrowd::NPCSectionAbilitySwitchConfigSO** StaticGet__configSO()
		{
			return (::NPCCrowd::NPCSectionAbilitySwitchConfigSO**)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0x3C780);
		}
		static ::System::Collections::Generic::List_1<::Unity::Jobs::JobHandle>** StaticGet_allUpdateJobs()
		{
			return (::System::Collections::Generic::List_1<::Unity::Jobs::JobHandle>**)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0x3C788);
		}
		static ::System::Boolean* StaticGet_EnableCombinedFlush()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0C0);
		}
		static ::System::Boolean* StaticGet_EnableAbilityCombine()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0C1);
		}
		static ::System::Boolean* StaticGet_ActivateMoveAvoidance()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0C2);
		}
		static ::System::Boolean* StaticGet_EnableCrowdDither()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0C3);
		}
		static ::NPCCrowd::AbilitySwitchSetting* StaticGet_DefaultAbilitySwitchSetting()
		{
			return (::NPCCrowd::AbilitySwitchSetting*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0C4);
		}
		static ::NPCCrowd::AbilitySwitchSetting* StaticGet_AbilitySwitchSetting()
		{
			return (::NPCCrowd::AbilitySwitchSetting*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0C8);
		}
		static ::System::Int32* StaticGet_MaxEntityNum()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NPCAbilityManager_TypeDefinitionIndex)->GetStaticField(0xE0CC);
		}
		::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor* flushTransformProcessor; // 0x18
		::NPCCrowd::Ability::NPCAbilityDitherProcessor* ditherProcessor; // 0x20
		::NPCCrowd::Ability::NPCNavmeshProcessor* navmeshProcessor; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* obstacleFlushProcessorJobs; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* _customAttachRemoveCache; // 0x38
		::NPCCrowd::Ability::BeforeNavMeshCombineProcessor* beforeNaveMeshProcessor; // 0x40
		::NPCCrowd::AI::AIActionProcessor* actionProcessor; // 0x48
		::NPCCrowd::Ability::AfterNavMeshCombineProcessor* afterNavMeshProcessor; // 0x50
		::NPCCrowd::Ability::NPCAbilitySteerToMoveTargetProcessor* steerToMoveTargetProcessor; // 0x58
		::NPCCrowd::Ability::NPCAbilityPathFollowPreExecuteProcessor* pathFollowPreExecuteProcessor; // 0x60
		::System::Collections::Generic::Dictionary_2<::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Object*>* _movePlatformAttachCaches; // 0x68
		::NPCCrowd::Ability::NPCAnimationCollectDirtyDetectProcessor* animationCollectDirtyDetectProcessor; // 0x70
		::NPCCrowd::Ability::NPCAbilityPathFollowProcessor* pathFollowingProcessor; // 0x78
		::NPCCrowd::Ability::NPCAbilityMoveAvoidanceProcessors* moveAvoidanceProcessors; // 0x80
		::System::Collections::Generic::Dictionary_2<::NPCCrowd::Ability::NPCAbilityParameters*, ::NPCCrowd::Ability::NPCAbilityRuntimeData*>* allAbilityRuntimeDataDict; // 0x88
		::NPCCrowd::Ability::NPCStateTreeProcessor* stateTreeProcessor; // 0x90
		::NPCCrowd::Ability::NPCAIProcessor* aiProcessors; // 0x98
		::Nap::NapECS::EcsFilter* _movePlatformFilter; // 0xA0
		::NPCCrowd::Ability::NPCApplyMovementProcessor* applyMovementProcessor; // 0xA8
		::NPCCrowd::Ability::NPCAbilityAnimateProcessors* animateProcessors; // 0xB0
		::NPCCrowd::Ability::CrowdSplineFollowProcessor* splineFollowProcessor; // 0xB8
		::System::Collections::Generic::List_1<::NPCCrowd::Ability::NPCAbilityRuntimeData*>* allAbilityRuntimeDatas; // 0xC0
		::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor* obstacleFlushProcessor; // 0xC8
		::NPCCrowd::Ability::NPCAbilityFirstProcessors* firstProcessor; // 0xD0
		::System::Collections::Generic::List_1<::System::UInt32>* _splineFollowSteeringDirtyCache; // 0xD8
		::NPCCrowd::Ability::NPCAbilityPathFollowNodeApplyProcessor* pathFollowNodeApplyProcessor; // 0xE0
		::NPCCrowd::NPCIDGeneratorInt* IDGen; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _customAttachTransforms; // 0xF0
		::NPCCrowd::Ability::NPCAbilitySmoothOrientationProcessors* smoothOrientationProcessors; // 0xF8
		::NPCCrowd::Ability::NPCAbilityPathFollowPhysicsDirtyProcessor* pathFollowPhysicsDirtyProcessor; // 0x100
		::System::Collections::Generic::List_1<::System::Object*>* _pathFollowPhysicsDirtyCache; // 0x108
		::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor* applyMovePlatformProcessor; // 0x110
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::NPCCrowd::Ability::NPCAbility*>* abilities; // 0x118
		::System::Int32 _combinedTransformTotalCapacity; // 0x120
		::System::Boolean _combinedTransformDirty; // 0x124
		::System::Byte _padding0[0x3];
		::Unity::Collections::NativeArray_1<::System::Boolean> _combinedIsUsing; // 0x128
		::System::Byte _padding1[0x8];
		::Unity::Jobs::JobHandle _obstacleJobHandle; // 0x138
		::Unity::Jobs::JobHandle _jobHandle; // 0x148
		::Unity::Collections::NativeArray_1<::NPCCrowd::Ability::FTransformFragment> _combinedTransformFragments; // 0x158
		::System::Byte _padding2[0x8];
		::UnityEngine::Jobs::TransformAccessArray _combinedTransformAccessArray; // 0x168
		::NPCCrowd::Ability::FNPCCrowdChatDitherData _chatDitherQueryData; // 0x170

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER__CCTOR_OFFSET))();
		}

		static ::NPCCrowd::Ability::NPCAbilityManager* Get()
		{
			return ((::NPCCrowd::Ability::NPCAbilityManager*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_GET_OFFSET))();
		}

		::Unity::Jobs::JobHandle get_TransformReadDependency()
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_GET_TRANSFORMREADDEPENDENCY_OFFSET))(this);
		}

		::System::Void RegisterTransformReader(::Unity::Jobs::JobHandle reader)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REGISTERTRANSFORMREADER_OFFSET))(this, reader);
		}

		::System::Void CreateFilters(::Nap::NapECS::EcsWorld* world)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_CREATEFILTERS_OFFSET))(this, world);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_INIT_OFFSET))(this);
		}

		::System::Boolean ShouldTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_SHOULDTICK_OFFSET))(this);
		}

		static ::System::Void PreloadAssets(::System::String* packedTag, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* waitedRequest)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_PRELOADASSETS_OFFSET))(packedTag, waitedRequest);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void OnChangeSection(::System::Int32 sectionID)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_ONCHANGESECTION_OFFSET))(sectionID);
		}

		static ::System::Void OverrideAbilitySwitch()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_OVERRIDEABILITYSWITCH_OFFSET))();
		}

		static ::NPCCrowd::Ability::NPCAbilityBehavioursDefine ResolveBehavioursByPathStartNode(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 startNodeId)
		{
			return ((::NPCCrowd::Ability::NPCAbilityBehavioursDefine(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_RESOLVEBEHAVIOURSBYPATHSTARTNODE_OFFSET))(runtimeData, startNodeId);
		}

		static ::System::Void SetAbilityEffectiveBehaviours(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::NPCCrowd::Ability::NPCAbilityBehavioursDefine behavioursDefine)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::NPCCrowd::Ability::NPCAbilityBehavioursDefine))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_SETABILITYEFFECTIVEBEHAVIOURS_OFFSET))(runtimeData, idx, behavioursDefine);
		}

		static ::NPCCrowd::Ability::NPCAbilityBehavioursDefine GetAbilityEffectiveBehaviours(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::NPCCrowd::Ability::NPCAbilityBehavioursDefine(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_GETABILITYEFFECTIVEBEHAVIOURS_OFFSET))(runtimeData, idx);
		}

		static ::System::Void SetAbilityPathFollowType(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::System::Boolean usePathFollow)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_SETABILITYPATHFOLLOWTYPE_OFFSET))(runtimeData, idx, usePathFollow);
		}

		static ::System::Void RefreshMovementBehaviourState(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REFRESHMOVEMENTBEHAVIOURSTATE_OFFSET))(runtimeData, idx);
		}

		::NPCCrowd::Ability::FNPCAbilityMovementActionHandle SetNPCAbilitySmoothRotationToTarget(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::UnityEngine::Vector3 rotTarget)
		{
			return ((::NPCCrowd::Ability::FNPCAbilityMovementActionHandle(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_SETNPCABILITYSMOOTHROTATIONTOTARGET_OFFSET))(this, runtimeData, idx, rotTarget);
		}

		::NPCCrowd::Ability::FNPCAbilityMovementActionHandle SetNPCAbilityPathFollow(::NPCCrowd::Ability::NPCAbility* ability, ::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::NPCCrowd::AI::PathGraphRuntime_PathFindingResult* pathResult, ::System::Boolean teleportToFirstPoint, ::System::Int32 laneIndex, ::System::Single laneInnerOffset, ::System::String* style, ::System::Single endFadeOutTime, ::System::Int32 pathID)
		{
			return ((::NPCCrowd::Ability::FNPCAbilityMovementActionHandle(*)(::PVOID, ::NPCCrowd::Ability::NPCAbility*, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::NPCCrowd::AI::PathGraphRuntime_PathFindingResult*, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_SETNPCABILITYPATHFOLLOW_OFFSET))(this, ability, runtimeData, idx, pathResult, teleportToFirstPoint, laneIndex, laneInnerOffset, style, endFadeOutTime, pathID);
		}

		::System::Void StartStandTurn(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::System::Single angle)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STARTSTANDTURN_OFFSET))(this, runtimeData, idx, angle);
		}

		static ::Cysharp::Threading::Tasks::UniTaskVoid StandTurnAsync(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::System::Single angle)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STANDTURNASYNC_OFFSET))(runtimeData, idx, angle);
		}

		::System::Void WaitForStandTurnFinish(::System::UInt32 entityId, ::System::Single angle, ::System::Action_1<::System::Boolean>* callbackWithResult)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFORSTANDTURNFINISH_OFFSET))(this, entityId, angle, callbackWithResult);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid WaitForStandTurnFinishAsync(::System::UInt32 entityId, ::System::Single angle, ::System::Action_1<::System::Boolean>* callbackWithResult)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFORSTANDTURNFINISHASYNC_OFFSET))(this, entityId, angle, callbackWithResult);
		}

		::System::Boolean TryGetStandTurnContext(::System::UInt32 entityId, ::NPCCrowd::Ability::NPCAbilityRuntimeData*& runtimeData, ::System::Int32& idx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Ability::NPCAbilityRuntimeData*&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETSTANDTURNCONTEXT_OFFSET))(this, entityId, runtimeData, idx);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> WaitUntilIdleAsync(::System::UInt32 entityId)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITUNTILIDLEASYNC_OFFSET))(this, entityId);
		}

		::System::Void InitDefaultData(::NPCCrowd::Ability::NPCAbility* ability, ::System::Int32 idx, ::System::Int32 animID, ::System::String* movementStyle)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbility*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_INITDEFAULTDATA_OFFSET))(this, ability, idx, animID, movementStyle);
		}

		static ::System::String* ResolvePopulationOverrideMovementStyle(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::System::String* movementStyle)
		{
			return ((::System::String*(*)(::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_RESOLVEPOPULATIONOVERRIDEMOVEMENTSTYLE_OFFSET))(runtimeData, idx, movementStyle);
		}

		::System::Void OnAbilityRemoved(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_ONABILITYREMOVED_OFFSET))(this, runtimeData, idx);
		}

		::System::Boolean StartSplineFollow(::System::UInt32 entityId, ::FluffyUnderware::Curvy::CurvySpline* spline, ::System::Single stopRadius, ::System::Boolean startFromNearest, ::System::Boolean snapToGround, ::System::Boolean loop)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STARTSPLINEFOLLOW_OFFSET))(this, entityId, spline, stopRadius, startFromNearest, snapToGround, loop);
		}

		::System::Boolean StopSplineFollow(::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPSPLINEFOLLOW_OFFSET))(this, entityId);
		}

		::System::Boolean TryGetSplineFollowState(::System::UInt32 entityId, ::System::Boolean& isRunning, ::System::Boolean& isFinished, ::System::Boolean& isSuccess)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETSPLINEFOLLOWSTATE_OFFSET))(this, entityId, isRunning, isFinished, isSuccess);
		}

		::System::Boolean IsSplineFollowFinished(::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_ISSPLINEFOLLOWFINISHED_OFFSET))(this, entityId);
		}

		::System::Boolean IsPathFollowStarted(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_ISPATHFOLLOWSTARTED_OFFSET))(this, runtimeData, idx);
		}

		::System::Boolean IsPathFollowFinished(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_ISPATHFOLLOWFINISHED_OFFSET))(this, runtimeData, idx);
		}

		::System::Void StopMoveAction(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::System::UInt16 id)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPMOVEACTION_OFFSET))(this, runtimeData, idx, id);
		}

		::System::Void StopCurrentMoveAction(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::System::UInt16 id)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPCURRENTMOVEACTION_OFFSET))(this, runtimeData, idx, id);
		}

		::System::UInt16 GetCurrentAbilityMoveActionID(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::System::UInt16(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_GETCURRENTABILITYMOVEACTIONID_OFFSET))(this, runtimeData, idx);
		}

		::NPCCrowd::Ability::ENPCAbilityMovementAction GetCurrentAbilityMoveActionType(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx)
		{
			return ((::NPCCrowd::Ability::ENPCAbilityMovementAction(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_GETCURRENTABILITYMOVEACTIONTYPE_OFFSET))(this, runtimeData, idx);
		}

		::System::Void TeleportTo(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::UnityEngine::Vector3 pos, ::UnityEngine::Quaternion rot)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TELEPORTTO_OFFSET))(this, runtimeData, idx, pos, rot);
		}

		::System::Void TeleportTo_1(::System::UInt32 entityID, ::NPCCrowd::Ability::FTransformFragment& transform, ::NPCCrowd::Ability::FNPCNavigationObstacleGridCellLocationFragment& locationFragment, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc>& hashGrid, ::UnityEngine::Vector3 pos, ::UnityEngine::Quaternion rot)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Ability::FTransformFragment&, ::NPCCrowd::Ability::FNPCNavigationObstacleGridCellLocationFragment&, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc>&, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TELEPORTTO_1_OFFSET))(this, entityID, transform, locationFragment, hashGrid, pos, rot);
		}

		::System::Void ProcessPendingSplineFollowCommands()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_PROCESSPENDINGSPLINEFOLLOWCOMMANDS_OFFSET))(this);
		}

		::System::Void ApplySplineFollowSteeringDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_APPLYSPLINEFOLLOWSTEERINGDIRTY_OFFSET))(this);
		}

		::Unity::Jobs::JobHandle Dispatch(::NPCCrowd::Ability::INPCAbilityProcessors* processor, ::System::Single deltaTime, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> buffer, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::Ability::INPCAbilityProcessors*, ::System::Single, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCH_OFFSET))(this, processor, deltaTime, buffer, dependsOn);
		}

		::Unity::Jobs::JobHandle DispatchInList(::NPCCrowd::Ability::INPCAbilityProcessors* processor, ::System::Single deltaTime, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> buffer, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::Ability::INPCAbilityProcessors*, ::System::Single, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHINLIST_OFFSET))(this, processor, deltaTime, buffer, dependsOn);
		}

		::Unity::Jobs::JobHandle DispatchSequential(::NPCCrowd::Ability::INPCAbilityProcessors* processor, ::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::Ability::INPCAbilityProcessors*, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHSEQUENTIAL_OFFSET))(this, processor, deltaTime, dependsOn);
		}

		::Unity::Jobs::JobHandle DispatchInListSequential(::NPCCrowd::Ability::INPCAbilityProcessors* processor, ::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::Ability::INPCAbilityProcessors*, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHINLISTSEQUENTIAL_OFFSET))(this, processor, deltaTime, dependsOn);
		}

		::Unity::Jobs::JobHandle DispatchJob(::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHJOB_OFFSET))(this, deltaTime, dependsOn);
		}

		::System::Void ExecutePathFollowPreExecuteOnMainThread(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_EXECUTEPATHFOLLOWPREEXECUTEONMAINTHREAD_OFFSET))(this, deltaTime);
		}

		::System::Void ApplyPathFollowPhysicsDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_APPLYPATHFOLLOWPHYSICSDIRTY_OFFSET))(this);
		}

		::System::Void DispatchFlushJob(::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor* attachProcessor, ::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor* transformProcessor, ::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor* obstacleFlushProcessor, ::System::Single deltaTime, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> buffer, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor*, ::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor*, ::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor*, ::System::Single, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHFLUSHJOB_OFFSET))(this, attachProcessor, transformProcessor, obstacleFlushProcessor, deltaTime, buffer, dependsOn);
		}

		::System::Void DispatchFlushJobPerRuntime(::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor* attachProcessor, ::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor* transformProcessor, ::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor* obstacleFlushProcessor, ::System::Single deltaTime, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> buffer, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor*, ::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor*, ::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor*, ::System::Single, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHFLUSHJOBPERRUNTIME_OFFSET))(this, attachProcessor, transformProcessor, obstacleFlushProcessor, deltaTime, buffer, dependsOn);
		}

		::System::Void DispatchFlushJobCombined(::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor* attachProcessor, ::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor* transformProcessor, ::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor* obstacleFlushProcessor, ::System::Single deltaTime, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> buffer, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityApplyMovePlatformProcessor*, ::NPCCrowd::Ability::NPCAbilityFlushTransformProcessor*, ::NPCCrowd::Ability::NPCAbilityObstacleFlushProcessor*, ::System::Single, ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHFLUSHJOBCOMBINED_OFFSET))(this, attachProcessor, transformProcessor, obstacleFlushProcessor, deltaTime, buffer, dependsOn);
		}

		::System::Void PreUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_PREUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_UPDATE_OFFSET))(this, deltaTime);
		}

		static ::System::Void ProcessMovePlatform(::FCJGEEGPFAC* npcComponent, ::BLLIFBLLKEG* movePlatformComponent, ::NPCCrowd::Ability::NPCAbilityManager* self)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*, ::BLLIFBLLKEG*, ::NPCCrowd::Ability::NPCAbilityManager*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_PROCESSMOVEPLATFORM_OFFSET))(npcComponent, movePlatformComponent, self);
		}

		::System::Void LateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_LATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void PostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_POSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		static ::System::Void PendingUpdateJobs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_PENDINGUPDATEJOBS_OFFSET))();
		}

		::NPCCrowd::Ability::NPCAbility* CreateAbilityEntity(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Ability::NPCAbilityParameters* parameters, ::NPCCrowd::Ability::NPCAbilityRuntimeData*& runtimeData)
		{
			return ((::NPCCrowd::Ability::NPCAbility*(*)(::PVOID, ::FCJGEEGPFAC*, ::NPCCrowd::Ability::NPCAbilityParameters*, ::NPCCrowd::Ability::NPCAbilityRuntimeData*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_CREATEABILITYENTITY_OFFSET))(this, npcComp, parameters, runtimeData);
		}

		::System::Void RemoveAbilityEntity(::NPCCrowd::Ability::NPCAbility* ability)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbility*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REMOVEABILITYENTITY_OFFSET))(this, ability);
		}

		::System::Boolean TryGetAbility(::System::UInt32 entityId, ::NPCCrowd::Ability::NPCAbility*& ability)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Ability::NPCAbility*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETABILITY_OFFSET))(this, entityId, ability);
		}

		::System::Boolean TryGetAbilityTransform(::System::UInt32 entityId, ::NPCCrowd::Ability::FTransformFragment& transform)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Ability::FTransformFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETABILITYTRANSFORM_OFFSET))(this, entityId, transform);
		}

		::System::Boolean RegisterCustomAttachTransform(::System::Int32 handler, ::System::UInt32 entityId, ::NPCCrowd::Ability::NPCAbilityManager_CustomAttachTransformProvider* provider, ::System::Boolean overrideSameEntity)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32, ::NPCCrowd::Ability::NPCAbilityManager_CustomAttachTransformProvider*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REGISTERCUSTOMATTACHTRANSFORM_OFFSET))(this, handler, entityId, provider, overrideSameEntity);
		}

		::System::Void RemoveCustomAttachTransform(::System::Int32 handler)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REMOVECUSTOMATTACHTRANSFORM_OFFSET))(this, handler);
		}

		::System::Boolean HasCustomAttachTransform(::System::Int32 handler, ::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_HASCUSTOMATTACHTRANSFORM_OFFSET))(this, handler, entityId);
		}

		static ::System::Boolean TryGetValidAbilityRuntime(::NPCCrowd::Ability::NPCAbility* ability, ::NPCCrowd::Ability::NPCAbilityRuntimeData*& runtimeData, ::System::Int32& idx)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::NPCAbility*, ::NPCCrowd::Ability::NPCAbilityRuntimeData*&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETVALIDABILITYRUNTIME_OFFSET))(ability, runtimeData, idx);
		}

		::System::Void RemoveCustomAttachTransformsForEntity(::System::UInt32 entityId, ::System::Int32 exceptHandler)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REMOVECUSTOMATTACHTRANSFORMSFORENTITY_OFFSET))(this, entityId, exceptHandler);
		}

		::System::Boolean HasCustomAttachTransformForEntity(::System::UInt32 entityId, ::System::Int32 exceptHandler)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_HASCUSTOMATTACHTRANSFORMFORENTITY_OFFSET))(this, entityId, exceptHandler);
		}

		::System::Void PrepareCustomAttachDataLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_PREPARECUSTOMATTACHDATALATEUPDATE_OFFSET))(this);
		}

		::System::Boolean TryGetPendingAttachBaseTransform(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 idx, ::NPCCrowd::Ability::FTransformFragment& baseTransform)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::NPCCrowd::Ability::FTransformFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYGETPENDINGATTACHBASETRANSFORM_OFFSET))(this, runtimeData, idx, baseTransform);
		}

		::System::Void BeginPrepareMovePlatformAttachDataLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_BEGINPREPAREMOVEPLATFORMATTACHDATALATEUPDATE_OFFSET))(this);
		}

		::System::Void TryCollectMovePlatformAttachTransform(::FCJGEEGPFAC* npcComp, ::BLLIFBLLKEG* movePlatformComponent)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::BLLIFBLLKEG*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_TRYCOLLECTMOVEPLATFORMATTACHTRANSFORM_OFFSET))(this, npcComp, movePlatformComponent);
		}

		::System::Void DispatchTransformObstacleFlushJob(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHTRANSFORMOBSTACLEFLUSHJOB_OFFSET))(this, deltaTime);
		}

		::Unity::Jobs::JobHandle DispatchCombineJob(::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPATCHCOMBINEJOB_OFFSET))(this, deltaTime, dependsOn);
		}

		::System::Void Wait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_WAIT_OFFSET))(this);
		}

		::System::Void WaitForTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFORTRANSFORM_OFFSET))(this);
		}

		::System::Void WaitForObstacle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_WAITFOROBSTACLE_OFFSET))(this);
		}

		::System::Void StartStateTree(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 abilityIdx, ::System::Int32 stateTreeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STARTSTATETREE_OFFSET))(this, runtimeData, abilityIdx, stateTreeIndex);
		}

		::System::Void StopStateTree(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData, ::System::Int32 abilityIdx)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_STOPSTATETREE_OFFSET))(this, runtimeData, abilityIdx);
		}

		::NPCCrowd::Ability::NPCAbilityManager_AttachTransformSparseCache* GetOrCreateMovePlatformAttachCache(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtimeData)
		{
			return ((::NPCCrowd::Ability::NPCAbilityManager_AttachTransformSparseCache*(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_GETORCREATEMOVEPLATFORMATTACHCACHE_OFFSET))(this, runtimeData);
		}

		::System::Void DisposeCombinedTransformArrays()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_DISPOSECOMBINEDTRANSFORMARRAYS_OFFSET))(this);
		}

		::System::Void RebuildCombinedTransformAccessArray()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_REBUILDCOMBINEDTRANSFORMACCESSARRAY_OFFSET))(this);
		}

		::System::Void ReleaseMovePlatformAttachCaches()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_RELEASEMOVEPLATFORMATTACHCACHES_OFFSET))(this);
		}

		::System::Void ReleaseCustomAttachTransforms()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_RELEASECUSTOMATTACHTRANSFORMS_OFFSET))(this);
		}

		::System::Void SetChatDitherRange(::UnityEngine::Vector3 center, ::System::Single radius)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_SETCHATDITHERRANGE_OFFSET))(this, center, radius);
		}

		::System::Void ClearChatDitherRange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_CLEARCHATDITHERRANGE_OFFSET))(this);
		}

		::System::Void ApplyChatDitherDataToRuntime(::NPCCrowd::Ability::FNPCCrowdChatDitherData chatDitherData)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::FNPCCrowdChatDitherData))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER_APPLYCHATDITHERDATATORUNTIME_OFFSET))(this, chatDitherData);
		}

		::System::Void __base_CreateFilters(::Nap::NapECS::EcsWorld* P0)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_CREATEFILTERS_OFFSET))(this, P0);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_INIT_OFFSET))(this);
		}

		::System::Void __base_LateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_LATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_PostLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_POSTLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_PreUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_PREUPDATE_OFFSET))(this, P0);
		}

		::System::Boolean __base_ShouldTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_SHOULDTICK_OFFSET))(this);
		}

		::System::Void __base_Update(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER___BASE_UPDATE_OFFSET))(this, P0);
		}
	};
}
