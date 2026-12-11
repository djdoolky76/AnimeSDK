#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_STOPWORLDINCIDENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBCCBFF0)
#define MIHOYO_HYG_AI_BT_STOPWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCBFB0)
#define MIHOYO_HYG_AI_BT_STOPWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBCCBFE0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int StopWorldIncidentNode_TypeDefinitionIndex = 10482;

	class StopWorldIncidentNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPWORLDINCIDENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPWORLDINCIDENTNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
