#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"

#define MIHOYO_HYG_AI_BT_LEAFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACF3960)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LeafNode_TypeDefinitionIndex = 4939;

	class LeafNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LEAFNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
