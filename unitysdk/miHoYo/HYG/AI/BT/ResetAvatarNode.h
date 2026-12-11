#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_RESETAVATARNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC482FF0)
#define MIHOYO_HYG_AI_BT_RESETAVATARNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC482F50)
#define MIHOYO_HYG_AI_BT_RESETAVATARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC482F10)
#define MIHOYO_HYG_AI_BT_RESETAVATARNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC482F40)
#define MIHOYO_HYG_AI_BT_RESETAVATARNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC482F00)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ResetAvatarNode_TypeDefinitionIndex = 13007;

	class ResetAvatarNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESETAVATARNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESETAVATARNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESETAVATARNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESETAVATARNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESETAVATARNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
