#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_SETTIMESTAMPNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8593C60)
#define MIHOYO_HYG_AI_BT_SETTIMESTAMPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8593D80)
#define MIHOYO_HYG_AI_BT_SETTIMESTAMPNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8593DB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetTimestampNode_TypeDefinitionIndex = 45;

	class SetTimestampNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::UInt32 _blackboardKey; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A4976DFCF4542F84);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
