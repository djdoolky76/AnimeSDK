#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SendEventParam.h"

#define MIHOYO_HYG_AI_BT_SENDEVENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC13A560)
#define MIHOYO_HYG_AI_BT_SENDEVENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC13A7C0)
#define MIHOYO_HYG_AI_BT_SENDEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC13A7B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SendEventNode_TypeDefinitionIndex = 11694;

	class SendEventNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::SendEventParam _sendEventParam; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::SendEventParam FE526F5C576DE789)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::SendEventParam))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDEVENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, FE526F5C576DE789);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDEVENTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
