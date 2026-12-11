#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BTRunInteractionAbilityNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTRunAbilityNode_RunAbilityPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::AI::BT { class CfgBTRunNewInteractionNode; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AIAbilityResultEventData; }

#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xBF6B8B0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xBF6BB70)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_CHECKABILITYCANACTIVE_OFFSET UNITYSDK_OFFSET(0xBF6B700)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xBF6BFD0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_GET_ONINTERACTIONFINISHED_OFFSET UNITYSDK_OFFSET(0xBF6B680)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_GET_RUNNINGPOLICY_OFFSET UNITYSDK_OFFSET(0xBF6BDF0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBF6B7B0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_ONINTERACTIONFINISHEDIMPL_OFFSET UNITYSDK_OFFSET(0xBF6B0C0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_TRYACTIVATEABILITYIMPL_OFFSET UNITYSDK_OFFSET(0xBF6B260)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_TRYINITIALIZEINTERACTIONABILITY_OFFSET UNITYSDK_OFFSET(0xBF6BE20)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6B0B0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xBF6B0A0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xBF6B8A0)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_CHECKABILITYCANACTIVE_OFFSET UNITYSDK_OFFSET(0xBF6B090)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBF6B890)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_TRYACTIVATEABILITYIMPL_OFFSET UNITYSDK_OFFSET(0xBF6BB60)
#define MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_TRYINITIALIZEINTERACTIONABILITY_OFFSET UNITYSDK_OFFSET(0xBF6BE10)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTRunNewInteractionNode_TypeDefinitionIndex = 11209;

	class BTRunNewInteractionNode : public ::miHoYo::HYG::AI::BT::BTRunInteractionAbilityNode
	{
	public:
		::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* _onInteractionFinished; // 0xB8
		::System::Boolean _useLegacyInteraction; // 0xC0
		::System::Boolean _completedByAINotify; // 0xC1

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTRunNewInteractionNode* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTRunNewInteractionNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F060E33C3417F783);
		}

		::System::Boolean __iFixBaseProxy_CheckAbilityCanActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_CHECKABILITYCANACTIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void OnInteractionFinishedImpl(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B, ::System::Boolean F6CC9D0FD35D7C9E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_ONINTERACTIONFINISHEDIMPL_OFFSET))(this, E60C781D5FF2FD9B, F6CC9D0FD35D7C9E);
		}

		::System::Boolean TryActivateAbilityImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_TRYACTIVATEABILITYIMPL_OFFSET))(this);
		}

		::System::Boolean CheckAbilityCanActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_CHECKABILITYCANACTIVE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_AIAbilityResultEventDataEventHandler(::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET))(this, BB578268137759BE);
		}

		::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* get_OnInteractionFinished()
		{
			return ((::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_GET_ONINTERACTIONFINISHED_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryActivateAbilityImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_TRYACTIVATEABILITYIMPL_OFFSET))(this);
		}

		::System::Boolean AIAbilityResultEventDataEventHandler(::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy get_RunningPolicy()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_GET_RUNNINGPOLICY_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryInitializeInteractionAbility()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE___IFIXBASEPROXY_TRYINITIALIZEINTERACTIONABILITY_OFFSET))(this);
		}

		::System::Boolean TryInitializeInteractionAbility()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_TRYINITIALIZEINTERACTIONABILITY_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNNEWINTERACTIONNODE_FINALIZE_OFFSET))(this);
		}
	};
}
