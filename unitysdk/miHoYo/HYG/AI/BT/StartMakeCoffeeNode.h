#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTStartMakeCoffeeNode; }

#define MIHOYO_HYG_AI_BT_STARTMAKECOFFEENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB94C970)
#define MIHOYO_HYG_AI_BT_STARTMAKECOFFEENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB94C930)
#define MIHOYO_HYG_AI_BT_STARTMAKECOFFEENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB94C960)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int StartMakeCoffeeNode_TypeDefinitionIndex = 9516;

	class StartMakeCoffeeNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTStartMakeCoffeeNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTStartMakeCoffeeNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTStartMakeCoffeeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STARTMAKECOFFEENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STARTMAKECOFFEENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STARTMAKECOFFEENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
