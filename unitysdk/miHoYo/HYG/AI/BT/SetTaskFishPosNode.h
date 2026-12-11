#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTSetTaskFishPosNode; }

#define MIHOYO_HYG_AI_BT_SETTASKFISHPOSNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8B77B40)
#define MIHOYO_HYG_AI_BT_SETTASKFISHPOSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B77E00)
#define MIHOYO_HYG_AI_BT_SETTASKFISHPOSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8B77B30)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetTaskFishPosNode_TypeDefinitionIndex = 20614;

	class SetTaskFishPosNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSetTaskFishPosNode* _cfg; // 0x58

		::System::Void _ctor(::miHoYo::HYG::AI::BT::CfgBTSetTaskFishPosNode* A9FF222B598023D1, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::CfgBTSetTaskFishPosNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTASKFISHPOSNODE__CTOR_OFFSET))(this, A9FF222B598023D1, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTASKFISHPOSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTASKFISHPOSNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
