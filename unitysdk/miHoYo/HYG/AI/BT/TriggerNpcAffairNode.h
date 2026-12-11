#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTTriggerNpcAffairNode; }

#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB622F10)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB623440)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB623400)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB623430)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB6234E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TriggerNpcAffairNode_TypeDefinitionIndex = 8248;

	class TriggerNpcAffairNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTTriggerNpcAffairNode* _cfg; // 0x58
		::System::Int32 _requestToken; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTTriggerNpcAffairNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTTriggerNpcAffairNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
