#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x8D1AD60)
#define MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D1AAC0)
#define MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8D1AC80)
#define MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1AD30)
#define MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D1AD20)
#define MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8D1AAB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DisableReactionNode_TypeDefinitionIndex = 21011;

	class DisableReactionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEREACTIONNODE_FINALIZE_OFFSET))(this);
		}
	};
}
