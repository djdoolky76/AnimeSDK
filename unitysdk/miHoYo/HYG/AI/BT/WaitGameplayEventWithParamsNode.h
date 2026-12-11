#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::AI::BT { class CfgBTWaitGameplayEventWithParamsNode; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xC414920)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xC415130)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xC414C30)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xC414840)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_GET_CACHEDACTION_OFFSET UNITYSDK_OFFSET(0xC414FE0)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC415050)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC414870)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xC4149C0)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_RESOLVETAG_OFFSET UNITYSDK_OFFSET(0xC414EF0)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xC414C80)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC415100)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC414910)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC4153C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int WaitGameplayEventWithParamsNode_TypeDefinitionIndex = 12826;

	class WaitGameplayEventWithParamsNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _cachedAction; // 0x58
		::miHoYo::HYG::AI::BT::CfgBTWaitGameplayEventWithParamsNode* _cfg; // 0x60
		::miHoYo::HYG::GameplayTags::GameplayTag _tag; // 0x68
		::System::Boolean _tagResolved; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTWaitGameplayEventWithParamsNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTWaitGameplayEventWithParamsNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_REGISTERHANDLER_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Void EventHandler(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_EVENTHANDLER_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag ResolveTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_RESOLVETAG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_CachedAction()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTWITHPARAMSNODE_GET_CACHEDACTION_OFFSET))(this);
		}
	};
}
