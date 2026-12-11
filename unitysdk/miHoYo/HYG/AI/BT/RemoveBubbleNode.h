#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_REMOVEBUBBLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9E68490)
#define MIHOYO_HYG_AI_BT_REMOVEBUBBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E68610)
#define MIHOYO_HYG_AI_BT_REMOVEBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9E68480)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RemoveBubbleNode_TypeDefinitionIndex = 23216;

	class RemoveBubbleNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVEBUBBLENODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVEBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVEBUBBLENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
