#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_UNINVITENPCNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCE23840)
#define MIHOYO_HYG_AI_BT_UNINVITENPCNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xCE23AA0)
#define MIHOYO_HYG_AI_BT_UNINVITENPCNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE23810)
#define MIHOYO_HYG_AI_BT_UNINVITENPCNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCE23B50)
#define MIHOYO_HYG_AI_BT_UNINVITENPCNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xCE23B40)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int UnInviteNpcNode_TypeDefinitionIndex = 16420;

	class UnInviteNpcNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNINVITENPCNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNINVITENPCNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNINVITENPCNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNINVITENPCNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNINVITENPCNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
