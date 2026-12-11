#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTPutCoffeeNode; }

#define MIHOYO_HYG_AI_BT_PUTCOFFEENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB7CCCC0)
#define MIHOYO_HYG_AI_BT_PUTCOFFEENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CCF10)
#define MIHOYO_HYG_AI_BT_PUTCOFFEENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB7CCF40)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PutCoffeeNode_TypeDefinitionIndex = 8894;

	class PutCoffeeNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTPutCoffeeNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTPutCoffeeNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTPutCoffeeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PUTCOFFEENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PUTCOFFEENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PUTCOFFEENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
