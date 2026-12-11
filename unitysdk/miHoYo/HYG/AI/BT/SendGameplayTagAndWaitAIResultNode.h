#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::AI::BT { class CfgBTSendGameplayTagAndWaitAIResultNode; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xB5F95A0)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB5F9460)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xB5F9550)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5F9760)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB5F96C0)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F9430)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5F9580)
#define MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB5F9590)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SendGameplayTagAndWaitAIResultNode_TypeDefinitionIndex = 8178;

	class SendGameplayTagAndWaitAIResultNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSendGameplayTagAndWaitAIResultNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSendGameplayTagAndWaitAIResultNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSendGameplayTagAndWaitAIResultNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void EventHandler(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_EVENTHANDLER_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDGAMEPLAYTAGANDWAITAIRESULTNODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}
	};
}
