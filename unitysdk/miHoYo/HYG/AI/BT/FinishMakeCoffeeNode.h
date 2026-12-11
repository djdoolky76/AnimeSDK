#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTFinishMakeCoffeeNode; }

#define MIHOYO_HYG_AI_BT_FINISHMAKECOFFEENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x86AC680)
#define MIHOYO_HYG_AI_BT_FINISHMAKECOFFEENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86AC790)
#define MIHOYO_HYG_AI_BT_FINISHMAKECOFFEENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x86AC7C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FinishMakeCoffeeNode_TypeDefinitionIndex = 1908;

	class FinishMakeCoffeeNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTFinishMakeCoffeeNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTFinishMakeCoffeeNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTFinishMakeCoffeeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINISHMAKECOFFEENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINISHMAKECOFFEENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINISHMAKECOFFEENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
