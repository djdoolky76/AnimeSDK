#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC948B30)
#define MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE_ONTREEDESTROY_OFFSET UNITYSDK_OFFSET(0xC948960)
#define MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC948930)
#define MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC948B20)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int EnableWorldIncidentCheckObservationNode_TypeDefinitionIndex = 14961;

	class EnableWorldIncidentCheckObservationNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::UInt64 _enabledInstanceGuid; // 0x58
		::System::Boolean _treeDestroyRegistered; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnTreeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE_ONTREEDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENABLEWORLDINCIDENTCHECKOBSERVATIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
