#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBBA7E50)
#define MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBBA7DA0)
#define MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA8070)
#define MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBBA7E40)
#define MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBBA8060)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ExitWorldIncidentNode_TypeDefinitionIndex = 10177;

	class ExitWorldIncidentNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITWORLDINCIDENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
