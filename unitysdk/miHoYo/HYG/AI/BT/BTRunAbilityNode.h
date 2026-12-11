#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTRunAbilityNode_RunAbilityPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

class A1A329E86BCE22C7;
class F007DC6D2BF25E2A;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTRunAbilityNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AIAbilityResultEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class CustomEventDataConfigVarWrapper; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xB71D430)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xB71E2F0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CALCULATEBYTECOUNT_OFFSET UNITYSDK_OFFSET(0xB71DFE0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CHECKABILITYCANACTIVE_OFFSET UNITYSDK_OFFSET(0xB71E5B0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CHECKABILITYRUNNINGWHILEGAINAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB71CE70)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CREATEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xB71E080)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xB71D020)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB71EC90)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_FORCEENDWHILEGAINAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB71E230)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GETEVENTCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xB71D350)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xB71E2E0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xB71CC50)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ATTEMPTTORESETPOSTURE_OFFSET UNITYSDK_OFFSET(0xB71D420)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ATTEMPTTOSTOPBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xB71CD70)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_EVENTTAG_OFFSET UNITYSDK_OFFSET(0xB71E2D0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_LISTENFORAIRESULT_OFFSET UNITYSDK_OFFSET(0xB71EE00)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ONABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xB71CE10)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ONATTEMPTCOMPLETED_OFFSET UNITYSDK_OFFSET(0xB71CFC0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_PROVIDEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xB71EC60)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xB71CD60)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_RUNNINGPOLICY_OFFSET UNITYSDK_OFFSET(0xB71CD80)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xB71CD30)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_TRACKEDINTERACTIONHANDLE_OFFSET UNITYSDK_OFFSET(0xB71EC70)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_TRYACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0xB71CD90)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB71E710)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_ONABILITYDEACTIVATEDIMPL_OFFSET UNITYSDK_OFFSET(0xB71CC80)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_ONATTEMPTCOMPLETEDIMPL_OFFSET UNITYSDK_OFFSET(0xB71EB10)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xB71EAD0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_SET_TRACKEDINTERACTIONHANDLE_OFFSET UNITYSDK_OFFSET(0xB71CD40)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_TRYACTIVATEABILITYIMPL_OFFSET UNITYSDK_OFFSET(0xB71DAE0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB71D8B0)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB71D290)
#define MIHOYO_HYG_AI_BT_BTRUNABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB71E700)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTRunAbilityNode_TypeDefinitionIndex = 8565;

	class BTRunAbilityNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>* _abilityLayersToClear; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _eventTag; // 0x68
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _abilityName; // 0x70
		::A1A329E86BCE22C7* _mdData; // 0x80
		::miHoYo::HYG::Entities::GameplayEvents::CustomEventDataConfigVarWrapper* _customEventDataWrapper; // 0x88
		::System::Action_1<::System::Boolean>* _onAttemptCompleted; // 0x90
		::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* _onAbilityDeactivated; // 0x98
		::System::Func_1<::System::Boolean>* _tryActivateAbility; // 0xA0
		::System::Boolean _btRecoveredFromSync; // 0xA8
		::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy _runningPolicy; // 0xA9
		::System::Boolean _attemptToResetPosture; // 0xAA
		::System::Boolean _provideEventData; // 0xAB
		::System::Boolean _attemptToStopBehavior; // 0xAC

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void _ctor_1(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE__CTOR_1_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}

		::System::Void OnAbilityDeactivatedImpl(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_ONABILITYDEACTIVATEDIMPL_OFFSET))(this, BA1BBCF0AEDA717A, ABF0A19B81CAB3C5);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* get_Target()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_TrackedInteractionHandle(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_SET_TRACKEDINTERACTIONHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_REPDATA_OFFSET))(this);
		}

		::System::Boolean get_AttemptToStopBehavior()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ATTEMPTTOSTOPBEHAVIOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy get_RunningPolicy()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_RUNNINGPOLICY_OFFSET))(this);
		}

		::System::Func_1<::System::Boolean>* get_TryActivateAbility()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_TRYACTIVATEABILITY_OFFSET))(this);
		}

		::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* get_OnAbilityDeactivated()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ONABILITYDEACTIVATED_OFFSET))(this);
		}

		::System::Boolean CheckAbilityRunningWhileGainAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CHECKABILITYRUNNINGWHILEGAINAUTHORITY_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_OnAttemptCompleted()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ONATTEMPTCOMPLETED_OFFSET))(this);
		}

		::System::Void EventHandler(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_EVENTHANDLER_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* GetEventCustomData()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GETEVENTCUSTOMDATA_OFFSET))(this);
		}

		::System::Boolean get_AttemptToResetPosture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ATTEMPTTORESETPOSTURE_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Boolean TryActivateAbilityImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_TRYACTIVATEABILITYIMPL_OFFSET))(this);
		}

		::System::Int32 CalculateByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CALCULATEBYTECOUNT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData CreateEventData()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CREATEEVENTDATA_OFFSET))(this);
		}

		::System::Boolean ForceEndWhileGainAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_FORCEENDWHILEGAINAUTHORITY_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* get_EventTag()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_EVENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_AbilityName()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_ABILITYNAME_OFFSET))(this);
		}

		::System::Boolean AIAbilityResultEventDataEventHandler(::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean CheckAbilityCanActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_CHECKABILITYCANACTIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAttemptCompletedImpl(::System::Boolean F6CC9D0FD35D7C9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_ONATTEMPTCOMPLETEDIMPL_OFFSET))(this, F6CC9D0FD35D7C9E);
		}

		::System::Boolean get_ProvideEventData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_PROVIDEEVENTDATA_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractionHandle get_TrackedInteractionHandle()
		{
			return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_TRACKEDINTERACTIONHANDLE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_FINALIZE_OFFSET))(this);
		}

		::System::Boolean get_ListenForAIResult()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNABILITYNODE_GET_LISTENFORAIRESULT_OFFSET))(this);
		}
	};
}
