#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTBehaviourTreeNode.h"

#define MIHOYO_HYG_AI_BT_CFGBTDECORATORBASENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AA4B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTDecoratorBaseNode_TypeDefinitionIndex = 13309;

	class CfgBTDecoratorBaseNode : public ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORBASENODE__CTOR_OFFSET))(this);
		}
	};
}
