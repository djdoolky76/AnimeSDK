#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xD4E2390)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD4E2030)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xD4E2120)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4E2150)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD4E22E0)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E2000)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4E2380)
#define MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD4E1FF0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int OnAIResultReceivedNode_TypeDefinitionIndex = 18835;

	class OnAIResultReceivedNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void EventHandler(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_EVENTHANDLER_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ONAIRESULTRECEIVEDNODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}
	};
}
