#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTRequestNpcDispatchConfirmNode; }

#define MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAF27D70)
#define MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAF27F30)
#define MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF27F00)
#define MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAF27FD0)
#define MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAF27D60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RequestNpcDispatchConfirmNode_TypeDefinitionIndex = 744;

	class RequestNpcDispatchConfirmNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTRequestNpcDispatchConfirmNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTRequestNpcDispatchConfirmNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTRequestNpcDispatchConfirmNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REQUESTNPCDISPATCHCONFIRMNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
