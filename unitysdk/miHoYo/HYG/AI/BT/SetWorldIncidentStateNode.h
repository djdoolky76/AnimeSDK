#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTSetWorldIncidentStateNode; }

#define MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA59E440)
#define MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA59E360)
#define MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA59E400)
#define MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA59E430)
#define MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA59E350)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetWorldIncidentStateNode_TypeDefinitionIndex = 25437;

	class SetWorldIncidentStateNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSetWorldIncidentStateNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSetWorldIncidentStateNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSetWorldIncidentStateNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETWORLDINCIDENTSTATENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
