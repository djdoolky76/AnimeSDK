#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::AI::BT { class CfgBTWaitGameplayEventNode; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xA9F8A40)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xA9F8460)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xA9F88B0)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xA9F8710)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_GET_CACHEDACTION_OFFSET UNITYSDK_OFFSET(0xA9F8830)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA9F8590)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA9F8990)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_RESOLVETAG_OFFSET UNITYSDK_OFFSET(0xA9F8740)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F8BD0)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA9F8BC0)
#define MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA9F8A30)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int WaitGameplayEventNode_TypeDefinitionIndex = 541;

	class WaitGameplayEventNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _cachedAction; // 0x58
		::miHoYo::HYG::AI::BT::CfgBTWaitGameplayEventNode* _cfg; // 0x60
		::miHoYo::HYG::GameplayTags::GameplayTag _tag; // 0x68
		::System::Boolean _tagResolved; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTWaitGameplayEventNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTWaitGameplayEventNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void EventHandler(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_EVENTHANDLER_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_CachedAction()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_GET_CACHEDACTION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag ResolveTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITGAMEPLAYEVENTNODE_RESOLVETAG_OFFSET))(this);
		}
	};
}
