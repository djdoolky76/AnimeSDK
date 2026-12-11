#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTSetBlackboardNode; }

#define MIHOYO_HYG_AI_BT_SETBLACKBOARDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBECE200)
#define MIHOYO_HYG_AI_BT_SETBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBECE390)
#define MIHOYO_HYG_AI_BT_SETBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBECE3C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetBlackboardNode_TypeDefinitionIndex = 11083;

	class SetBlackboardNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSetBlackboardNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSetBlackboardNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSetBlackboardNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETBLACKBOARDNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETBLACKBOARDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
