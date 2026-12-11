#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTSetEntityPosNode; }

#define MIHOYO_HYG_AI_BT_SETENTITYPOSNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA3C5E10)
#define MIHOYO_HYG_AI_BT_SETENTITYPOSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3C5DE0)
#define MIHOYO_HYG_AI_BT_SETENTITYPOSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA3C5DD0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetEntityPosNode_TypeDefinitionIndex = 24765;

	class SetEntityPosNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSetEntityPosNode* _cfg; // 0x58

		::System::Void _ctor(::miHoYo::HYG::AI::BT::CfgBTSetEntityPosNode* A9FF222B598023D1, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::CfgBTSetEntityPosNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETENTITYPOSNODE__CTOR_OFFSET))(this, A9FF222B598023D1, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETENTITYPOSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETENTITYPOSNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
