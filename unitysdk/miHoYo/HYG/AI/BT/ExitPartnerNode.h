#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_EXITPARTNERNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC479AB0)
#define MIHOYO_HYG_AI_BT_EXITPARTNERNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC479D00)
#define MIHOYO_HYG_AI_BT_EXITPARTNERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC479A80)
#define MIHOYO_HYG_AI_BT_EXITPARTNERNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC479CE0)
#define MIHOYO_HYG_AI_BT_EXITPARTNERNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC479CF0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ExitPartnerNode_TypeDefinitionIndex = 12995;

	class ExitPartnerNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITPARTNERNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITPARTNERNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITPARTNERNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITPARTNERNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_EXITPARTNERNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
