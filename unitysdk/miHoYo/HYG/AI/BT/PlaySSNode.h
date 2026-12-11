#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_PLAYSSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86BE0D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PlaySSNode_TypeDefinitionIndex = 1935;

	class PlaySSNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYSSNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
